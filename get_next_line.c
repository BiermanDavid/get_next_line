/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:49:33 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/29 10:34:55 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	clean_list()
{
	
}

int	get_line(char *cache)
{
	char	*new_line_pos;
	char	*line;

	if (!cache)
		return (NULL);
	new_line_pos = ft_strchr(cache, '\n');
	if (new_line_pos)
}
//declare buffer as buffersize +1 for null
void	make_list(char **list, int fd)
{
	int		char_read;
	char	*new_line_pos;
	char	*temp;
	char	buffer[BUFFER_SIZE +1];

	while ((char_read = read(fd, buffer, BUFFER_SIZE)) > 0)
	{
		
	}
}

char	*get_next_line(int fd)
{
	static char	*cache;
	char		*next_line;

	if (fd < 0 || BUFFER_SIZE <= 0)
	{
		free(next_line);
		next_line = NULL;
		return (NULL);
	}
	if (create_list(&list, fd) == NULL)
		return (NULL);
	next_line = get_line(cache);
	return (next_line);
}
