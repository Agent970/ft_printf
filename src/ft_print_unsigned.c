/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-haj <moel-haj@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/02 10:08:53 by moel-haj          #+#    #+#             */
/*   Updated: 2025/06/02 10:10:52 by moel-haj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_print_unsigned(unsigned int num)
{
	char	*str;
	int		len;

	str = ft_utoa(num);
	if (!str)
		return (0);
	len = ft_strlen(str);
	write(1, str, len);
	free (str);
	return (len);
}
