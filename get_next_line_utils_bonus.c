/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 11:22:44 by srandro           #+#    #+#             */
/*   Updated: 2026/02/07 13:34:10 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen_gnl(char *s)
{
	size_t	len;

	len = 0;
	if (!s)
		return (len);
	while (*(s + len))
		len++;
	return (len);
}

char	*ft_substr_gnl(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*sub;

	if (!s)
		return (NULL);
	if (start >= ft_strlen_gnl((char *)s))
		return (ft_strdup_gnl(""));
	if (len > ft_strlen_gnl((char *)s) - start)
		len = ft_strlen_gnl((char *)s) - start;
	sub = malloc(len + 1);
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len)
		sub[i++] = s[start++];
	sub[i] = '\0';
	return (sub);
}

char	*ft_strdup_gnl(const char *s)
{
	char	*dup;
	size_t	i;

	if (!s)
	{
		dup = malloc(1);
		if (!dup)
			return (NULL);
		*dup = '\0';
		return (dup);
	}
	i = ft_strlen_gnl((char *)s);
	dup = malloc(i + 1);
	if (!dup)
		return (NULL);
	i = 0;
	while (*(s + i))
	{
		*(dup + i) = *(s + i);
		i++;
	}
	*(dup + i) = '\0';
	return (dup);
}

char	*ft_strchr_gnl(const char *s, int c)
{
	int	i;

	i = 0;
	if (!s)
		return (NULL);
	while (*(s + i))
	{
		if (*(s + i) == (unsigned char )c)
			return ((char *)s + i);
		i++;
	}
	if ((unsigned char )c == '\0')
		return ((char *)s + i);
	return (NULL);
}

char	*ft_strjoin_gnl(char const *s1, char const *s2)
{
	char			*joined;
	unsigned char	*j;

	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		return (ft_strdup_gnl(s2));
	if (!s2)
		return (ft_strdup_gnl(s1));
	joined = malloc(ft_strlen_gnl((char *)s1) + ft_strlen_gnl((char *)s2) + 1);
	if (!joined)
		return (NULL);
	j = (unsigned char *)joined;
	while (*s1)
		*j++ = *s1++;
	while (*s2)
		*j++ = *s2++;
	*j = '\0';
	return (joined);
}
