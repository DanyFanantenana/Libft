/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ainarako <ainarako@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 16:46:06 by ainarako          #+#    #+#             */
/*   Updated: 2026/02/23 16:46:06 by ainarako         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	len_s;
	size_t	real_len;
	char	*substr;
	size_t	i;

	if (s == NULL)
		return (NULL);
	len_s = ft_strlen(s);
	if (start >= len_s)
		return (ft_strdup(""));
	real_len = len_s - start;
	if (len < real_len)
		real_len = len;
	substr = (char *)malloc(real_len + 1);
	if (substr == NULL)
		return (NULL);
	i = 0;
	while (i < real_len)
	{
		substr[i] = s[start + i];
		i++;
	}
	substr[real_len] = '\0';
	return (substr);
}
