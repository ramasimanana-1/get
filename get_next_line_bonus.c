/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nramasim <nramasim@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 11:17:31 by srandro           #+#    #+#             */
/*   Updated: 2026/02/08 14:30:46 by nramasim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*extract_line(char **rest)
{
	char	*line;
	char	*tmp;
	char	*nl_pos;

	if (!*rest || **rest == '\0')
	{
		free(*rest);
		*rest = NULL;
		return (NULL);
	}
	tmp = NULL;
	nl_pos = ft_strchr_gnl(*rest, '\n');
	if (nl_pos)
	{
		line = ft_substr_gnl(*rest, 0, nl_pos - *rest + 1);
		if (*(nl_pos + 1))
			tmp = ft_strdup_gnl(nl_pos + 1);
	}
	else
		line = ft_strdup_gnl(*rest);
	free(*rest);
	*rest = tmp;
	return (line);
}

static char	*read_til_newline(int fd, char	*rest)
{
	char	*buffer;
	char	*tmp;
	ssize_t	bytes;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	bytes = 1;
	while (bytes > 0 && !ft_strchr_gnl(rest, '\n'))
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes < 0)
		{
			free(buffer);
			free(rest);
			return (NULL);
		}
		buffer[bytes] = '\0';
		tmp = ft_strjoin_gnl(rest, buffer);
		free(rest);
		rest = tmp;
	}
	free(buffer);
	return (rest);
}

char	*get_next_line(int fd)
{
	static char	*rest[MAX_FD];
	char		*line;

	if (fd < 0 || BUFFER_SIZE < 1 || fd >= MAX_FD)
		return (NULL);
	rest[fd] = read_til_newline(fd, rest[fd]);
	line = extract_line(&rest[fd]);
	return (line);
}
