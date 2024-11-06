/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 19:22:13 by yasyanag          #+#    #+#             */
/*   Updated: 2024/10/26 03:07:38 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
size_t	ft_strlen(const char *str);

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	len_l;

	i = 0;
	len_l = ft_strlen (little);
	if (little[0] == '\0')
		return ((char *)big);
	if (len_l == 0)
		return (NULL);
	while (i + len_l <= len && big[i])
	{
		if (ft_strncmp(&big[i], little, len) == 0)
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}
