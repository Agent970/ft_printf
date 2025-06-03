/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-haj <moel-haj@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 13:53:33 by moel-haj          #+#    #+#             */
/*   Updated: 2025/04/24 23:56:20 by moel-haj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	dst_size(int n)
{
	int	size;

	size = 0;
	if (n <= 0)
		size++;
	while (n != 0)
	{
		n /= 10;
		size++;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	char	*dst;
	int		size;
	long	num;

	size = dst_size(n);
	num = n;
	dst = malloc(size + 1);
	if (!dst)
		return (NULL);
	dst[size] = '\0';
	if (num < 0)
	{
		num = -num;
		dst[0] = '-';
	}
	if (num == 0)
		dst[0] = '0';
	while (num > 0)
	{
		dst[--size] = (num % 10) + '0';
		num /= 10;
	}
	return (dst);
}
