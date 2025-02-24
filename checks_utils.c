/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 16:23:48 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 16:26:34 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft/libft.h"
#include <stdbool.h>

static int	ft_issign(const char c)
{
	if (c == '-' || c == '+')
	{
		return (1);
	}
	return (0);
}

static int	ft_isspace(const char c)
{
	if (c == ' ' || c == '\f' || c == '\n' || c == '\r' || c == '\t'
		|| c == '\v')
	{
		return (1);
	}
	return (0);
}

long	atol(const char *nptr)
{
	long	total;
	size_t	counter;
	int		sign;

	sign = 1;
	counter = 0;
	total = 0;
	while (ft_isspace(nptr[counter]))
		counter++;
	if (ft_issign(nptr[counter]))
	{
		if (nptr[counter] == '-')
		{
			sign = -1;
		}
		counter++;
	}
	while (ft_isdigit(nptr[counter]))
	{
		total = total * 10 + (nptr[counter] - '0');
		counter++;
	}
	return (total * sign);
}
