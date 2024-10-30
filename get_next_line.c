/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:49:33 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/30 13:04:39 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*find_next_line(int fd, char *cache)
{
	char	*position;
	char	*line;

	position = ft_strchr(cache, '\n');
	line = ft_substr(position + 1);
}

char	*read_cache(int fd, char *cache)
{
	char	buffer[BUFFER_SIZE +1];
	int		bytes_read;

	bytes_read = read(fd, buffer, BUFFER_SIZE);
	if (bytes_read == -1)
		return (NULL);
	else if (bytes_read == 0)
		return (cache);
	buffer[bytes_read] = '\0';
	cache = ft_strjoin(cache, buffer);
	if (!cache)
		return (NULL);
	return (cache);
}

char	*get_next_line(int fd)
{
	static char	*cache;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	cache = read_cache(fd, cache);
	if (!cache)
		return (NULL);
	return (cache);
}
