/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:49:33 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/01 16:27:12 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

/**
 * track remining content after the new line
 * allocate memory for remaining data
 * copy remaining data
 * free old buffer
*/

char	*ft_next(char *buffer)
{

}
/** 
 * find position of \n
 * make memory for line
 * copy it
 */

char	*ft_line(char *buffer)
{

}
/**
 * initialize buffer if it is first call
 * read in loop xbuffersize until newline or end of file
 * stop read if new line
 * re allocate memory for buffer
 */

char	*ft_read_file(int fd, char **buffer)
{

}

/**
 * 1 Handle Errors
 * 2 Read file
 * 3 Extract current line
 * 4 Update buffer for next call 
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