/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 03:33:48 by mrapp-he          #+#    #+#             */
/*   Updated: 2025/10/23 15:41:29 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instf.h"

file	filedb;
inst	instdb;

void	init_dbs(strs av)
{
	filedb.fd = -1;
	filedb.size = 0;
	filedb.file = NULL;
	filedb.fcpy = NULL;
	filedb.n_lines = 0;
	filedb.lines = NULL;
	filedb.inst_lines = 0;
	filedb.file = *(av + 2);
	instdb.instance = *(av + 1);
	instdb.inst_size = str_len(*(av + 1));
}

int	main(int ac, char **av)
{
	if (ac < 3)
		(dprintf(2, "instf: Missing arguments\n"), exit(1));
	else if (ac > 3)
		(dprintf(2, "instf: Too many arguments\n"), exit(1));
	init_dbs(av);
	setup_file();
	if (!strstr(filedb.fcpy, instdb.instance))
		return (free(filedb.fcpy), (void)dprintf(2, "instf: No instances found\n"), 0);
	split_lines();
	print_file();
	for (ull i = 0; i < filedb.n_lines;){
		if ((filedb.lines + i)->n_inst){
			for (ull n = 0; n < (filedb.lines + i)->n_inst + 1;)
				free(*((filedb.lines + i)->print + n++));
			free((filedb.lines + i)->print);
		}
		free((filedb.lines + i++)->line);
	}
	free(filedb.lines);
	return (0);
}
