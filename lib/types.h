/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   types.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 16:26:20 by mrapp-he          #+#    #+#             */
/*   Updated: 2025/10/23 15:30:26 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TYPES_H
# define TYPES_H

#  include "instf.h"

typedef long long			ll;
typedef unsigned long long	ull;
typedef char*				str;
typedef char**				strs;
typedef void*				voidp;
typedef struct stat			s_stat;

typedef struct	line
{
	str		line;
	strs	print;
	ull		line_n;
	ull		n_inst;
}	line;

typedef struct file
{
	int		fd;
	str		fcpy;
	ull		size;
	str		file;
	line	*lines;
	ull		n_lines;
	ull		inst_lines;
}	file;

typedef struct inst
{
	str		instance;
	ull		inst_size;
}	inst;

extern file	filedb;
extern inst	instdb;

#endif
