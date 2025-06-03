/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-haj <moel-haj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/02 10:13:15 by moel-haj          #+#    #+#             */
/*   Updated: 2025/06/02 17:55:55 by moel-haj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_print_hex(unsigned long long num, int uppercase)
{
	char	*hex_base;
	char	buffer[17];
	int		i;
	int		count;

	if (uppercase)
		hex_base = "0123456789ABCDEF";
	else
		hex_base = "0123456789abcdef";
	i = 16;
	buffer[i] = '\0';
	count = 0;
	if (num == 0)
	{
		buffer[--i] = '0';
		count++;
	}
	while (num > 0)
	{
		buffer[--i] = hex_base[num % 16];
		num /= 16;
		count++;
	}
	write(1, &buffer[i], count);
	return (count);
}
