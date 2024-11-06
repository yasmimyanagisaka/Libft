/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 17:14:03 by yasyanag          #+#    #+#             */
/*   Updated: 2024/10/26 01:22:17 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

size_t	ft_strlcpy(char *dst, const char *src, size_t len)
{
	size_t	i;

	i = 0;
	if (!dst || !src)
		return (NULL);
	if (len > 0)
	{
		while (*(src + i) != '\0')
		{
			if (i == len)
			{
				i--;
				break ;
			}
			*(dst + i) = *(src + i);
			i++;
		}
	}
	*(dst + i) = '\0';
	while (*(src + i) != '\0')
		i++;
	return (i);
}
