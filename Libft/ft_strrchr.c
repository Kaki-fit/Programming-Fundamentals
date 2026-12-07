/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kafitous <kafitous@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 13:39:04 by kafitous          #+#    #+#             */
/*   Updated: 2026/04/24 19:56:56 by kafitous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int				i;
	unsigned char	j;

	j = (unsigned char)c;
	i = ft_strlen(s);
	if (!j)
		return ((char *)s + i);
	while (i >= 0)
	{
		if (s[i] == j)
			return ((char *)s + i);
		--i;
	}
	return (NULL);
}
