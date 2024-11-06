/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 19:46:22 by yasyanag          #+#    #+#             */
/*   Updated: 2024/10/26 01:30:04 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strdup(const char *str)
{
	size_t	len;
	char	*dup;

	if (!str)
		return (NULL);
	len = ft_strlen(str);
	dup = (char *)malloc (len + 1);
	if (dup == NULL)
		return (NULL);
	ft_strlcpy (dup, str, len);
	return (dup);
}
