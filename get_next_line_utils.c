/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:57:44 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/29 13:38:12 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strchr(const char *str, int character)
{
	const unsigned char	*str_cast;
	unsigned char		character_cast;

	str_cast = (const unsigned char *)str;
	character_cast = (unsigned char) character;
	while (*str_cast != '\0')
	{
		if (*str_cast == character_cast)
		{
			return ((char *)(str_cast));
		}
		str_cast++;
	}
	if (character_cast == '\0')
	{
		return ((char *)(str_cast));
	}
	return (0);
}
