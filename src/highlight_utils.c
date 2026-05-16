/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   highlight_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 20:40:21 by mrapp-he          #+#    #+#             */
/*   Updated: 2025/10/23 15:32:01 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instf.h"

void	count_instances(ull i)
{
	str	tmp = strstr((filedb.lines + i)->line, instdb.instance);
	while (tmp){
		(filedb.lines + i)->n_inst++;
		tmp = strstr(tmp + instdb.inst_size, instdb.instance);
	}
}

void	count_lines(void)
{
	for (ull i = 0; i < filedb.size;)
		if (*(filedb.fcpy + i++) == '\n')
			filedb.n_lines++;
}

void	split_lines(void)
{
	count_lines();
	filedb.lines = (line *)calloc(filedb.n_lines + 1, sizeof(line));
	if (!filedb.lines)
		(dprintf(2, "instf: %m\n"), exit(errno));
	str	curr = filedb.fcpy;
	str	next = strchr(curr, '\n');
	ull	size = strclen(curr, '\n');
	for (ull i = 0; i < filedb.n_lines;){
		(filedb.lines + i)->line_n = i;
		(filedb.lines + i)->line = strndup(curr, size);
		if (!(filedb.lines + i++)->line)
			(dprintf(2, "instf: %m\n"), exit(errno));
		curr = next + 1;
		next = strchr(curr, '\n');
		size = strclen(curr, '\n');
	}
	free(filedb.fcpy);
}

void	setup_prints(void)
{
	for (ull i = 0; i < filedb.n_lines;){
		count_instances(i);
		if ((filedb.lines + i)->n_inst){
			(filedb.lines + i)->print = (strs)calloc((filedb.lines + i)->n_inst + 2, sizeof(str));
			if (!(filedb.lines + i)->print)
				(dprintf(2, "instf: %m\n"), exit(errno));
			str curr = (filedb.lines + i)->line;
			str next = strstr(curr, instdb.instance);
			ull	size = 0;
			for (ull n = 0; n < (filedb.lines + i)->n_inst + 1;){
				size = str_len(curr);
				if (next)
					size = str_len(curr) - str_len(next);
				*((filedb.lines + i)->print + n) = (str)calloc(size + 1, sizeof(char));
				if (!*((filedb.lines + i)->print + n))
					(dprintf(2, "instf: %m\n"), exit(errno));
				memcpy(*((filedb.lines + i)->print + n++), curr, size);
				if (!next)
					break ;
				curr = next + instdb.inst_size;
				next = strstr(curr, instdb.instance);
			}
		}
		i++;
	}
}
