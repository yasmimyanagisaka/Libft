/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 21:40:59 by yasyanag          #+#    #+#             */
/*   Updated: 2024/10/26 09:28:46 by yasyanag         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_itoa(int n)
{
	char		*str_num;
	size_t		digits;
	long int	num;
	long int	temp;

	num = n;
	digits = 0;
	if (num < 0)
	{
		num = -num;
		digits++;
	}
	temp = num;
	while (temp > 10)
	{
		digits++;
		temp /= 10;
	}
	str_num = (char *)malloc(sizeof(char) * (digits +1));
	if (!str_num)
		return (NULL);
	str_num[digits] = '\0';
	while (num > 0)
	{
		str_num[--digits] = (num % 10) + '0';
		num /= 10;
	}
	if (n < 0)
		str_num[0] = '-';
	return (str_num);
}
