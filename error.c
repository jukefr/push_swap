/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 15:47:43 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/27 21:03:17 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"
#include <stdlib.h>

void	error(t_stack **a, t_stack **b)
{
	stack_free(a);
	stack_free(b);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}