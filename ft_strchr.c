/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 17:51:50 by yasyanag          #+#    #+#             */
/*   Updated: 2024/10/26 00:15:01 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strchr(const char *str, int c)
{
	size_t	i;

	i = 0;
	if (!str)
		return (NULL);
	while (str[i])
	{
		if ((char)c == str[i])
			return ((char *)(str + i));
		i++;
	}
	if ((char)c == str[i])
		return ((char *)str + i);
	return (NULL);
}
