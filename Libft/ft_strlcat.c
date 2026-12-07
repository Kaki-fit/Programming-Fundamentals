/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kafitous <kafitous@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 12:31:25 by kafitous          #+#    #+#             */
/*   Updated: 2026/04/24 19:33:13 by kafitous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	long_dst;
	size_t	long_src;
	size_t	i;
	size_t	j;

	long_dst = ft_strlen(dst);
	long_src = ft_strlen(src);
	if (size <= long_dst)
		return (size + long_src);
	i = 0;
	j = long_dst;
	while (src[i] && j < (size - 1))
	{
		dst[j] = src[i];
		i++;
		j++;
	}
	dst[j] = '\0';
	return (long_dst + long_src);
}
