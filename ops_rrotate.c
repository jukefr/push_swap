/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rrotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:44:09 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 18:52:23 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

void	rra_no_print(t_stack **a)
{
	size_t	size;
	t_stack	*first;
	t_stack	*last;

	size = stack_size(a);
	if (size < 2)
		return ;
	first = stack_first(a);
	last = stack_last(a);
	first->prev = last;
	last->prev->next = NULL;
	last->prev = NULL;
	last->next = first;
}

void	rrb_no_print(t_stack **b)
{
	size_t	size;
	t_stack	*first;
	t_stack	*last;

	size = stack_size(b);
	if (size < 2)
		return ;
	first = stack_first(b);
	last = stack_last(b);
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
	rra_no_print(a);
}

/*
	rrb(b) : Shift down all elements of stack b by 1.
	The last element becomes the first one.
*/
void	rrb(t_stack **b)
{
	ft_printf("rrb\n");
	rrb_no_print(b);
}

/*
	rrr(a, b) : rra and rrb at the same time.
*/
void	rrr(t_stack **a, t_stack **b)
{
	ft_printf("rrr\n");
	rra_no_print(a);
	rrb_no_print(b);
}
