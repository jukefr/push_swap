/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/28 04:12:50 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/28 04:17:00 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	is_empty(char *str)
{
	if (str == NULL)
		return (true);
	if (str[0] == '\0')
		return (true);
	return (false);
}

bool	is_single_minus(char *str)
{
	if (str[0] == '-' && str[1] == '\0')
		return (true);
	return (false);
}
