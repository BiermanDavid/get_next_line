/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:57:44 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/07 14:39:16 by dabierma         ###   ########.fr       */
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
	size_t	i;
	size_t	j;
	char	*result;

	i = 0;
	j = 0;
	result = (char *)malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (result == NULL)
		return (NULL);
	while (s1[i] != '\0')
	{
		result[i] = s1[i];
		i++;
	}
	while (s2[j] != '\0')
	{
		result[i + j] = s2[j];
		j++;
	}
	result[i + j] = '\0';
	return (result);
}

int	ft_strlen(const char *str)
{
	int	count;

	count = 0;
	while (*str != '\0')
	{
		str++;
		count++;
	}
	return (count);
}

// void	*ft_memcpy(void *dest, const void *source, size_t number)
// {
// 	unsigned char		*dest_byte;
// 	const unsigned char	*source_byte;

// 	if (dest == NULL && source == NULL)
// 	{
// 		return (NULL);
// 	}
// 	dest_byte = (unsigned char *)dest;
// 	source_byte = (const unsigned char *)source;
// 	while (number--)
// 	{
// 		*dest_byte = *source_byte;
// 		dest_byte++;
// 		source_byte++;
// 	}
// 	return (dest);
// }

// size_t	ft_strlcpy(char *dest, const char *src, size_t size)
// {
// 	size_t	index;
// 	size_t	src_length;

// 	src_length = 0;
// 	index = 0;
// 	while (src[src_length] != '\0')
// 	{
// 		src_length++;
// 	}
// 	if (size == 0)
// 	{
// 		return (src_length);
// 	}
// 	while (index < size -1 && src[index] != '\0')
// 	{
// 		dest[index] = src[index];
// 		index++;
// 	}
// 	dest[index] = '\0';
// 	return (src_length);
// }
char	*ft_strdup(const char *str)
{
	size_t	length;
	char	*memory_block;
	char	*source;
	char	*dest;

	length = ft_strlen(str) + 1;
	memory_block = malloc(length);
	source = (char *)str;
	dest = memory_block;
	if (memory_block == NULL)
		return (NULL);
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
	size_t		str;
	size_t		remaining_str;	
	char		*substr;

	if (s == NULL)
		return (NULL);
	if (start >= (unsigned int)ft_strlen(s))
		return (ft_strdup(""));
	substr = (char *)malloc(sizeof(char) * (len + 1));
	if (!substr)
		return (NULL);
	str = 0;
	remaining_str = 0;
	while (s[start + str] && remaining_str < len)
	{
		substr[remaining_str] = s[start + str];
		remaining_str++;
		str++;
	}
	substr[remaining_str] = '\0';
	return (substr);
}
