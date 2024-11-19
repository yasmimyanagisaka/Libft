/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 18:44:05 by yasyanag          #+#    #+#             */
/*   Updated: 2024/11/18 22:12:30 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include "libft.h"

int	count_words(const char *s, char c)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (*s)
	{
		if (*s != c && j == 0)
		{
			j = 1;
			i++;
		}
		else if (*s == c)
			j = 0;
	s++;
	}
	return (i);	
}

char	*word_dup(const char *s, int start, int end)
{
	char	*word;
	int	i;

	word = (char *)malloc((end - start + 1) * sizeof(char));
	if (!word)
		return (NULL);
	i = 0;
	while (start < end)
		word[i++] = s[start++];
	word[i] = '\0';
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	size_t	i;
	size_t	j;
	int	start;
	int	count;

	i = 0;
	j = 0;
	start = -1;
	count = 0;
	if (!s)
		return (NULL);
	count = count_words(s , c);
	res = (char **) malloc((count + 1) * sizeof(char *));
	if(!res)
		return (NULL);
	while (s[i])
	{
		if (s[i] != c && start == -1)
			start = i;
		else if ((s[i] == c || s[i + 1] == '\0') && start != -1)
		{
			res[j++] = word_dup(s, start,(s[i] == c ? i : i + 1));
			start = -1;
		}
		i++;
	}
	res[j] = NULL;
	return (res);
}
