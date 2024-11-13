/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:49:33 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/13 15:06:12 by dabierma         ###   ########.fr       */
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

static char	*ft_read_file(int fd, char *buffer, char **cache)
{
	char	*temp_cache;
	int		reviewed;

	reviewed = 1;
	while (reviewed != 0)
	{
		reviewed = read(fd, buffer, BUFFER_SIZE);
		if (reviewed == -1)
			return (ft_free_buffer(cache, NULL));
		else if (reviewed == 0)
			break ;
		buffer[reviewed] = '\0';
		if (!*cache)
			*cache = ft_strdup("");
		if (*cache == NULL)
			return (ft_free_buffer(cache, NULL));
		temp_cache = *cache;
		*cache = ft_strjoin(temp_cache, buffer);
		free(temp_cache);
		temp_cache = NULL;
		if (ft_strchr(buffer, '\n'))
			break ;
	}
	return (*cache);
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
	line[index + 1] = '\0';
	return (cache);
}

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE + 1];
	static char	*cache = NULL;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, 0, 0) < 0)
		return (ft_free_buffer(&cache, NULL));
	line = ft_read_file(fd, buffer, &cache);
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
