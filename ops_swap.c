/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:27:41 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/26 13:51:20 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

static void	swap(t_stack **stack)
{
	size_t	size;
	t_stack	*first;
	t_stack	*second;

	size = stack_size(stack);
	if (size < 2)
		return ;
	first = stack_first(stack);
	second = first->next;
	second->next->prev = first;
	*stack = second;
	first->next = second->next;
	second->next = first;
	first->prev = second;
	second->prev = NULL;
}
/*
	sa(a) : Swap the first 2 elements at the top of stack a.
	Do nothing if there is only one or no elements.
*/
void	sa(t_stack **a)
{
	ft_printf("sa\n");
	swap(a);
	set_index(a);
}

/*
	sb(b) : Swap the first 2 elements at the top of stack b.
	Do nothing if there is only one or no elements.
*/
void	sb(t_stack **b)
{
	ft_printf("sb\n");
	swap(b);
	set_index(b);
}

/*
	ss(a, b) : sa and sb at the same time.
*/
void	ss(t_stack **a, t_stack **b)
{
	ft_printf("ss\n");
	swap(a);
	swap(b);
	set_index(a);
	set_index(b);
}
