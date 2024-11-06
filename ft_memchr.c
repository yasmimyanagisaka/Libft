/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 18:06:13 by yasyanag          #+#    #+#             */
/*   Updated: 2024/10/26 12:12:27 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	*ft_memchr(const void *buf, int c, size_t count)
{
	size_t			i;

	i = 0;
	while (buf[i])
	{
		if ((const unsigned char *)buf[i] == (unsigned char) c)
			return ((void *)(buf + i));
	}
}
