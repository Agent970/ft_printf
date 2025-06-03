/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_string.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-haj <moel-haj@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/02 10:03:33 by moel-haj          #+#    #+#             */
/*   Updated: 2025/06/02 10:05:43 by moel-haj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_print_string(char *str)
{
	if (!str)
	{
		str = "(null)";
	}
	return (write(1, str, ft_strlen(str)));
}
