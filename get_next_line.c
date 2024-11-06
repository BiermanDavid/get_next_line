/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:49:33 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/06 17:56:45 by dabierma         ###   ########.fr       */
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
/**
 * track remining content after the new line
 * allocate memory for remaining data
 * copy remaining data
 * free old buffer
*/

char	*ft_next(char *buffer)
{
	char	*next_line;
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (buffer[i] && buffer[i] != '\n')
		i++;
	if (!buffer[i])
	{
		free(buffer);
		return (NULL);
	}
	next_line = (char *)malloc(sizeof(char) * (ft_strlen(&buffer[i]) + 1));
	if (!next_line)
	{
		free(buffer);
		return (NULL);
	}
	i++;
	while (buffer[i])
		next_line[j++] = buffer[i++];
	next_line[j] = '\0';
	free(buffer);
	return (next_line);
}
/** 
 * find position of \n
 * make memory for line
 * copy it
 */

char	*ft_line(char *buffer)
{
	size_t	length;
	char	*line;

	length = 0;
	while (buffer[length] && buffer[length] != '\n')
		length++;
	if (buffer[length] == '\n')
		length++;
	line = (char *)malloc(sizeof(char) * (length + 1));
	if (!line)
	{
		return (NULL);
	}
	ft_strlcpy(line, buffer, length + 1);
	if (buffer[length] == '\n')
	{
		line[length] = '\n';
		line[length +1] = '\0';
	}
	else
		line[length] = '\0';
	return (line);
}
/**
 * initialize buffer if it is first call
 * read in loop xbuffersize until newline or end of file
 * stop read if new line
 * re allocate memory for buffer
 */

char	*ft_read_file(int fd, char **buffer)
{
	char	temp_buffer[BUFFER_SIZE + 1];
	ssize_t	bytes_read;
	char	*temp;

	if (!*buffer)
	{
		*buffer = (char *)malloc(1);
		if (!*buffer)
			return (ft_free_buffer(buffer, NULL));
		(*buffer)[0] = '\0';
	}
	bytes_read = read(fd, temp_buffer, BUFFER_SIZE);
	if (bytes_read <= 0)
		return (ft_free_buffer(buffer, NULL));
	while (bytes_read > 0)
	{
		temp_buffer[bytes_read] = '\0';
		temp = *buffer;
		*buffer = ft_strjoin(*buffer, temp_buffer);
		free(temp);
		if (ft_strchr(temp_buffer, '\n'))
			break ;
		bytes_read = read(fd, temp_buffer, BUFFER_SIZE);
	}
	return (*buffer);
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
	static char	*buffer;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buffer = ft_read_file(fd, &buffer);
	if (!buffer)
		return (NULL);
	line = ft_line(buffer);
	buffer = ft_next(buffer);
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
// 	{
// 		perror("No file error");
// 		return (1);
// 	}
// 	line = get_next_line(fd);
// 	while (line != NULL)
// 	{
// 		printf("%s", line);
// 		free(line);
// 	}
// 	if (close(fd) == -1)
// 	{
// 		perror("Error closing file");
// 		return (1);
// 	}
// 	return (0);
// }