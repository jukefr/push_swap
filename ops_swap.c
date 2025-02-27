/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:27:41 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/27 21:03:43 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

void	swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	first = stack_first(stack);
	if (!first || !first->next)
		return ;
	second = first->next;
	if (second->next)
		second->next->prev = first;
	first->next = second->next;
	first->prev = second;
	second->next = first;
	second->prev = NULL;
	*stack = stack_first(stack);
}

/*
	sa(a) : Swap the first 2 elements at the top of stack a.
	Do nothing if there is only one or no elements.
*/
void	sa(t_stack **a)
{
	swap(a);
	ft_printf("sa\n");
	set_index(a);
}

/*
	sb(b) : Swap the first 2 elements at the top of stack b.
	Do nothing if there is only one or no elements.
*/
void	sb(t_stack **b)
{
	swap(b);
	ft_printf("sb\n");
	set_index(b);
}

/*
	ss(a, b) : sa and sb at the same time.
*/
void	ss(t_stack **a, t_stack **b)
{
	swap(a);
	swap(b);
	ft_printf("ss\n");
	set_index(a);
	set_index(b);
}
