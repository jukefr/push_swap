/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rrotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:44:09 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/26 13:53:19 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

static void	reverse_rotate(t_stack **stack)
{
	size_t	size;
	t_stack	*first;
	t_stack	*last;

	size = stack_size(stack);
	if (size < 2)
		return ;
	first = stack_first(stack);
	last = stack_last(stack);
	*stack = last;
	first->prev = last;
	last->prev->next = NULL;
	last->prev = NULL;
	last->next = first;
}

/*
	rra(a) : Shift down all elements of stack a by 1.
	The last element becomes the first one.
*/
void	rra(t_stack **a)
{
	ft_printf("rra\n");
	reverse_rotate(a);
	set_index(a);
}

/*
	rrb(b) : Shift down all elements of stack b by 1.
	The last element becomes the first one.
*/
void	rrb(t_stack **b)
{
	ft_printf("rrb\n");
	reverse_rotate(b);
	set_index(b);
}

/*
	rrr(a, b) : rra and rrb at the same time.
*/
void	rrr(t_stack **a, t_stack **b)
{
	ft_printf("rrr\n");
	reverse_rotate(a);
	reverse_rotate(b);
	set_index(a);
	set_index(b);
}
