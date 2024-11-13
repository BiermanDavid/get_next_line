/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:57:44 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/13 14:31:06 by dabierma         ###   ########.fr       */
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

char	*ft_strjoin(const char *s1, const char *s2)
{
	size_t	s1_len;
	size_t	s2_len;
	char	*result;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	result = (char *)malloc(sizeof(char) * (s1_len + s2_len + 1));
	if (result == NULL)
		return (NULL);
	ft_memcpy(result, s1, s1_len);
	ft_memcpy(result + s1_len, s2, s2_len + 1);
	return (result);
}

size_t	ft_strlen(const char *str)
{
	size_t	count;

	count = 0;
	while (*str != '\0')
	{
		str++;
		count++;
	}
	return (count);
}

char	*ft_strdup(const char *str)
{
	size_t	length;
	char	*memory_block;
	char	*source;
	char	*dest;

	length = ft_strlen(str) + 1;
	memory_block = malloc(length);
	if (memory_block == NULL)
		return (0);
	source = (char *)str;
	dest = memory_block;
	while (*source != '\0')
	{
		*dest = *source;
		dest++;
		source++;
	}
	*dest = '\0';
	return (memory_block);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t		str_len;
	char		*substr;

	if (!s)
		return (NULL);
	str_len = ft_strlen(s);
	if (start >= str_len)
		return (ft_strdup(""));
	substr = (char *)malloc(sizeof(char) * (len + 1));
	if (substr == NULL)
		return (NULL);
	ft_memcpy(substr, s + start, len);
	substr[len] = '\0';
	return (substr);
}

void	*ft_memcpy(void *dest, const void *source, size_t number)
{
	unsigned char		*dest_byte;
	const unsigned char	*source_byte;

	if (dest == NULL && source == NULL)
	{
		return (NULL);
	}
	dest_byte = (unsigned char *)dest;
	source_byte = (const unsigned char *)source;
	while (number--)
	{
		*dest_byte = *source_byte;
		dest_byte++;
		source_byte++;
	}
	return (dest);
}
