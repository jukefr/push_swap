/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:27:41 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/30 15:46:40 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

/*
	sa(a) : Swap the first 2 elements at the top of stack a.
	Do nothing if there is only one or no elements.
*/
void	sa(t_stack *a)
{
	ft_printf("sa\n");
	if (a->size < 2)
		return ;
	swap_top(a);
}

/*
	sb(b) : Swap the first 2 elements at the top of stack b.
	Do nothing if there is only one or no elements.
*/
void	sb(t_stack *b)
{
	ft_printf("sb\n");
	if (b->size < 2)
		return ;
	swap_top(b);
}

/*
	ss(a, b) : sa and sb at the same time.
*/
void	ss(t_stack *a, t_stack *b)
{
	ft_printf("ss\n");
	sa(a);
	sb(b);
}
