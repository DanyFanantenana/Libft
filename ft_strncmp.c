/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ainarako <ainarako@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 14:43:27 by ainarako          #+#    #+#             */
/*   Updated: 2026/02/23 18:59:36 by ainarako         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;
	int		val;

	i = 0;
	val = 0;
	if (n == 0)
		return (0);
	while ((i < n - 1) && (s1[i] != '\0') && (s2[i] == s1[i]))
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
