/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ainarako <ainarako@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 14:06:37 by ainarako          #+#    #+#             */
/*   Updated: 2026/02/23 14:06:37 by ainarako         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *ptr, int value, size_t num)
{
	const unsigned char	*p;
	unsigned char		c;
	size_t				i;

	c = (unsigned char)value;
	i = 0;
	p = (const unsigned char *)ptr;
	while (i < num)
	{
		if (p[i] == c)
		{
			return ((void *)(p + i));
		}
		i++;
	}
	return (NULL);
}
