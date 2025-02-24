/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:43:14 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 18:51:53 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

void	ra_no_print(t_stack **a)
{
	size_t	size;
	t_stack	*first;
	t_stack	*last;

	size = stack_size(a);
	if (size < 2)
		return ;
	first = stack_first(a);
	last = stack_last(a);
	first->next->prev = NULL;
	last->next = first;
	first->next = NULL;
	first->prev = last;
	*a = first;
}

void	rb_no_print(t_stack **b)
{
	size_t	size;
	t_stack	*first;
	t_stack	*last;

	size = stack_size(b);
	if (size < 2)
		return ;
	first = stack_first(b);
	last = stack_last(b);
	first->next->prev = NULL;
	last->next = first;
	first->next = NULL;
	first->prev = last;
	*b = first;
}

/*
	ra(a) : Shift up all elements of stack a by 1.
	The first element becomes the last one.
*/
void	ra(t_stack **a)
{
	ft_printf("ra\n");
	ra_no_print(a);
}

/*
	rb(b) : Shift up all elements of stack b by 1.
	The first element becomes the last one.
*/
void	rb(t_stack **b)
{
	ft_printf("rb\n");
	rb_no_print(b);
}

/*
	rr(a, b) : ra and rb at the same time.
*/
void	rr(t_stack **a, t_stack **b)
{
	ft_printf("rr\n");
	ra_no_print(a);
	rb_no_print(b);
}
