/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   functions.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:06:26 by mrapp-he          #+#    #+#             */
/*   Updated: 2025/10/23 15:33:58 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FUNCTIONS_H
# define FUNCTIONS_H

#  include "instf.h"

str		decapitalize(str text, ull size);
str		capitalize(str text, ull size);
ull		strclen(str text, int c);
void	setup_prints(void);
void	split_lines(void);
ull		str_len(str text);
void	setup_file(void);
void	print_file(void);

#endif