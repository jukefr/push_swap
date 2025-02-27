/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:43:14 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/27 21:03:33 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

static void	rotate(t_stack **stack)
{
	size_t	size;
	t_stack	*first;
	t_stack	*last;

	size = stack_size(stack);
	if (size < 2)
		return ;
	first = stack_first(stack);
	last = stack_last(stack);
	*stack = first->next;
	first->next->prev = NULL;
	last->next = first;
	first->next = NULL;
	first->prev = last;
}

/*
	ra(a) : Shift up all elements of stack a by 1.
	The first element becomes the last one.
*/
void	ra(t_stack **a)
{
	ft_printf("ra\n");
	rotate(a);
	set_index(a);
}

/*
	rb(b) : Shift up all elements of stack b by 1.
	The first element becomes the last one.
*/
void	rb(t_stack **b)
{
	ft_printf("rb\n");
	rotate(b);
	set_index(b);
}

/*
	rr(a, b) : ra and rb at the same time.
*/
void	rr(t_stack **a, t_stack **b)
{
	ft_printf("rr\n");
	rotate(a);
	rotate(b);
	set_index(a);
	set_index(b);
}
