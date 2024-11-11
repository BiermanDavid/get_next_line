/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:49:33 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/11 18:29:38 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_free_buffer(char **buffer, char *free_buf)
{
	if (*buffer)
	{
		free(*buffer);
		*buffer = NULL;
	}
	if (free_buf)
		*buffer = free_buf;
	return (NULL);
}

static char	*ft_read_file(int fd, char *cache, char *buffer)
{
	char	*temp_cache;
	int		reviewed;

	reviewed = 1;
	while (reviewed != 0)
	{
		reviewed = read(fd, cache, BUFFER_SIZE);
		if (reviewed == -1)
			return (NULL);
		else if (reviewed == 0)
			break ;
		cache[reviewed] = '\0';
		if (!buffer)
			buffer = ft_strdup("");
		if (buffer == NULL)
			return (NULL);
		temp_cache = buffer;
		buffer = ft_strjoin(temp_cache, cache);
		free(temp_cache);
		temp_cache = NULL;
		if (ft_strchr(cache, '\n'))
			break ;
	}
	return (buffer);
}

static char	*ft_retrieve(char *line)
{
	size_t	index;
	char	*cache;

	index = 0;
	while (line[index] && line[index] != '\n')
		index++;
	if (!line[index] || line[index + 1] == '\0')
		return (NULL);
	cache = ft_substr(line, index + 1, ft_strlen(line) - index - 1);
	if (!cache || *cache == '\0')
	{
		free(cache);
		cache = NULL;
	}
	line[index + 1] = '\0';
	return (cache);
}

char	*get_next_line(int fd)
{
	static char	*cache = NULL;
	char		*line;
	char		*buffer;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (ft_free_buffer(&cache, NULL));
	buffer = (char *)malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (ft_free_buffer(&cache, NULL));
	line = ft_read_file(fd, buffer, cache);
	free(buffer);
	buffer = NULL;
	if (!line)
		return (ft_free_buffer(&cache, NULL));
	cache = ft_retrieve(line);
	return (line);
}

// #include <stdio.h>
// #include <fcntl.h>
// int	main(void)
// {
// 	int		fd;
// 	char	*line;
// 	fd = open("text.txt", O_RDONLY);
// 	if (fd == -1)
// 		return (1);
// 	while ((line = get_next_line(fd)) != NULL)
// 	{
// 		printf("%s", line);
// 		free(line);
// 	}
// 	if (close(fd) == -1)
// 		return (1);
// 	return (0);
// }
