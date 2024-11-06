/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 19:16:04 by yasyanag          #+#    #+#             */
/*   Updated: 2024/10/26 12:08:08 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	*ft_memcpy(void *dst, const void *src, size_t count)
{
	size_t	i;

	i = 0;
	{
		while (i < count)
		(unsigned char *)dst[i] = (unsigned char *)src[i];
		i++;
	}
	return (dest);
}
