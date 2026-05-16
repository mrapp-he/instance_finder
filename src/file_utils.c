/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 16:16:19 by mrapp-he          #+#    #+#             */
/*   Updated: 2025/10/23 15:32:42 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instf.h"

void	setup_file(void)
{
	if (access(filedb.file, F_OK & R_OK) == -1)
		(dprintf(2, "instf: %m\n"), exit(errno));
	filedb.fd = open(filedb.file, O_RDONLY);
	if (filedb.fd == -1)
		(dprintf(2, "instf: %m\n"), exit(errno));
	s_stat	f_info;
	if (fstat(filedb.fd, &f_info) == -1)
		(dprintf(2, "instf: %m\n"), exit(errno));
	filedb.size = f_info.st_size;
	ll	rd;
	filedb.fcpy = (str)calloc(filedb.size + 1, sizeof(char));
	rd = read(filedb.fd, (voidp)filedb.fcpy, filedb.size);
	if (rd == -1)
		(dprintf(2, "instf: %m\n"), exit(errno));
	close(filedb.fd);
}

void	print_file(void)
{
	setup_prints();
	for (ull i = 0; i < filedb.n_lines;){
		if ((filedb.lines + i)->n_inst){
			for (ull n = 0; n < (filedb.lines + i)->n_inst + 1;){
				printf("%s", *((filedb.lines + i)->print + n));
				if (n++ < (filedb.lines + i)->n_inst)
					printf(NEW_COLOR"%s"RESET_COLOR, instdb.instance);
			}
			printf(" | line: %lld\n", (filedb.lines + i)->line_n + 1);
		}
		i++;
	}
}
