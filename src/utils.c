/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 02:58:46 by mrapp-he          #+#    #+#             */
/*   Updated: 2025/10/23 15:06:30 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instf.h"

str	capitalize(str text, ull size)
{
	for (ull i = 0; i < size;){
		if (*(text + i) >= 'a' && *(text + i) <= 'z')
			*(text + i) -= 32;
		i++;
	}
	return (text); 
}

str	decapitalize(str text, ull size)
{
	for (ull i = 0; i < size;){
		if (*(text + i) >= 'A' && *(text + i) <= 'Z')
			*(text + i) += 32;
		i++;
	}
	return (text); 
}

ull	strclen(str text, int c)
{
	ull len = 0;

	if (!text)
		return (len);
	while (*(text + len) && *(text + len ) != (char)c)
		len++;
	return (len);
}

ull	str_len(str text)
{
	ull len = 0;

	if (!text)
		return (len);
	while (*(text + len))
		len++;
	return (len);
}
