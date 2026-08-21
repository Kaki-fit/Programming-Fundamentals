/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kafitous <kafitous@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/10 20:09:37 by kafitous          #+#    #+#             */
/*   Updated: 2026/05/15 14:37:56 by kafitous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"

static char	*extraire_line(char *reste)
{
	size_t	len;
	char	*line;

	if (!reste || !reste[0])
		return (NULL);
	len = 0;
	while (reste[len] && reste[len] != ')')
		len++;
	if (reste[len] == '\n')
		len++;
	line = ft_substr(reste, 0, len);
	return (line);
}

static char	*maj_reste(char *reste)
{
	size_t	i;
	char	*nouveau;

	i = 0;
	while (reste[i] && reste[i] != '\n')
		i++;
	if (!reste[i])
	{
		free(reste);
		return (NULL);
	}
	nouveau = ft_substr(reste, i + 1, ft_strlen(reste) - i - 1);
	free(reste);
	return (nouveau);
}

static char	*lire_et_joindre(int fd, char *reste)
{
	char	*buffer;
	char	*tmp;
	int		bytes_read;

	buffer = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (free(reste), NULL);
	while (!ft_strchr(reste, '\n'))
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read < 0)
		{
			free (buffer);
			free (reste);
			return (NULL);
		}
		if (bytes_read == 0)
			break ;
		buffer[bytes_read] = '\0';
		tmp = ft_strjoin(reste, buffer);
		free (reste);
		reste = tmp;
	}
	free (buffer);
	return (reste);
}

char	*get_next_line(int fd)
{
	static char	*reste;
	char		*ligne;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	reste = lire_et_joindre(fd, reste);
	if (!reste)
		return (NULL);
	ligne = extraire_line(reste);
	reste = maj_reste(reste);
	return (ligne);
}

#include <fcntl.h>
#include <unistd.h>

int main (void)
{
	int fd = open("test.txt", O_RDONLY);
	char *line;
	
	while((line = get_next_line(fd)) != NULL)
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
}
