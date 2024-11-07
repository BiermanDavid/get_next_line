/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:49:33 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/07 14:58:02 by dabierma         ###   ########.fr       */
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
	*buffer = free_buf;
	return (NULL);
}
// /**
//  * track remining content after the new line
//  * allocate memory for remaining data
//  * copy remaining data
//  * free old buffer
// */

// char	*ft_next(char *buffer)
// {
// 	char	*next_line;
// 	int		i;
// 	int		j;

// 	i = 0;
// 	j = 0;
// 	while (buffer[i] && buffer[i] != '\n')
// 		i++;
// 	if (buffer[i] == '\0')
// 	{
// 		free(buffer);
// 		return (NULL);
// 	}
// 	next_line = (char *)malloc(sizeof(char) * (ft_strlen(buffer) - i));
// 	if (!next_line)
// 	{
// 		free(buffer);
// 		return (NULL);
// 	}
// 	i++;
// 	while (buffer[i])
// 		next_line[j++] = buffer[i++];
// 	next_line[j] = '\0';
// 	free(buffer);
// 	return (next_line);
// }
// /** 
//  * find position of \n
//  * make memory for line
//  * copy it
//  */

// char	*ft_line(char *buffer)
// {
// 	size_t	length;
// 	char	*line;

// 	length = 0;
// 	while (buffer[length] && buffer[length] != '\n')
// 		length++;
// 	if (buffer[length] == '\n')
// 		length++;
// 	line = (char *)malloc(sizeof(char) * (length + 1));
// 	if (!line)
// 		return (NULL);
// 	ft_strlcpy(line, buffer, length + 1);
// 	return (line);
// }
/**
 * initialize buffer if it is first call
 * read in loop xbuffersize until newline or end of file
 * stop read if new line
 * re allocate memory for buffer
 */

static char	*ft_read_file(int fd, char *cache, char *buffer)
{
	char	*temp_cache;
	int		reviewed;

	reviewed = 1;
	while (reviewed != '\0')
	{
		reviewed = read(fd, cache, BUFFER_SIZE);
		if (reviewed == -1)
			return (0);
		else if (reviewed == 0)
			break ;
		cache[reviewed] = '\0';
		if (!buffer)
			buffer = ft_strdup("");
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
	while (line[index] != '\n' && line[index] != '\0')
		index++;
	if (line[index] == '\0' || line[index] == '\0')
		return (NULL);
	cache = ft_substr(line, index +1, ft_strlen(line) - index);
	if (*cache == '\0')
	{
		free(cache);
		cache = NULL;
	}
	line[index + 1] = '\0';
	return (cache);
}

/**
 * 1 Handle Errors
 * 2 Read file
 * 3 Extract current line
 * 4 Update buffer for next call 
 * dont forget extra error checks
 */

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

//exam rank 03 mini nextline