/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:49:33 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/05 12:45:05 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"



char	*read_and_store(t_list **store, int *reviewed)
{
	char	*buffer;

	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (buffer == NULL)
		return (NULL);
	while (!newline_in_list(*store) && reviewed != 0)
	{
		*reviewed = (int)read(fd, buffer, BUFFER_SIZE);
		if ((*store == NULL && reviewed = 0) || *reviewed == -1)
		{
			free(buffer);
			return (NULL);
		}
		buffer[*reviewed] = '\0';
	}
}

/**
 * 1 Handle Errors
 * 2 Read file
 * 3 Extract from store to line
 * 4 clean up what was stored 
 * dont forget extra error checks
 */

char	*get_next_line(int fd)
{
	static t_list	*cache;
	char			*line;
	int				reviewed;

	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, &line, 0))
		return (NULL);
	reviewed = 1;
	line = null;
	read_and_store(fd, &store, &reviewed);
	if (!cache)
		return (NULL);
	line = ft_line(buffer);
	buffer = ft_next(buffer);
	return (line);
}

#include <stdio.h>
#include <fcntl.h>
int	main()
{
	int		fd;
	char	*line;

	fd = open("text.txt", O_RDONLY);
	while (1)
	{
		line = get_next_line(fd);
		if (line == NULL)
			break ;
		printf("%s", line);
		free(line);
	}
	return (0);
}