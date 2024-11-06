/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 17:34:27 by yasyanag          #+#    #+#             */
/*   Updated: 2024/10/26 12:09:35 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_srtlcat(char *dst, const char *src, size_t dst_size)
{
	size_t	i;
	size_t	j;
	size_t	d_len;
	size_t	s_len;

	d_len = ft_strlen(dst);
	s_len = ft_strlen(src);
	j = d_len;
	i = 0;
	if (d_len < (dst_size -1) && dst_size > 0)
	{
		while (src[i] && (d_len + i < dst_size -1))
		{
			dst[j] = src[i];
			j++;
			i++;
		}
	}
	dst[j] = '\0';
	if (d_len >= dst_size)
		d_len = dst_dize;
	return (d_len + s_len);
}
