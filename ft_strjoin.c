/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 19:56:48 by yasyanag          #+#    #+#             */
/*   Updated: 2024/10/26 02:13:49 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

size_t	ft_strlen(const char *str);

char	ft_1_cpy(char *dest, const char *src)
{
	char	*o_dest;
	size_t	i;

	o_dest = dest;
	i = 0;
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	return (o_dest);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	len1;
	size_t	len2;
	char	*strj;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	strj = (char *)malloc(len1 + len2 +1);
	if (!strj)
		return (NULL);
	ft_1_cpy(strj, s1);
	i = 0;
	while (i < len2)
	{
		strj[len1 + i] = s2[i];
		i++;
	}
	strj[len1 + len2] = '\0';
	return (strj);
}
