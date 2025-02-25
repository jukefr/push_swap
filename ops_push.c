/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:40:53 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/25 14:29:58 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

static void	push(t_stack **dst, t_stack **src)
{
	t_stack	*first_dst;
	t_stack	*first_src;
	t_stack	*second_src;

	first_dst = stack_first(dst);
	first_src = stack_first(src);
	second_src = first_src->next;
	if (second_src)
		second_src->prev = NULL;
	if (first_dst)
		first_dst->prev = first_src;
	first_src->next = first_dst;
	first_src->prev = NULL;
	*dst = first_src;
	*src = second_src;
}

/*
	pa(a,
		b) : Take the first element at the top of b and put it at the top of a.
	Do nothing if b is empty.
*/
void	pa(t_stack **a, t_stack **b)
{
	ft_printf("pa\n");
	push(a, b);
	set_index(a);
	set_index(b);
}

/*
	pb(a,
		b) : Take the first element at the top of a and put it at the top of b.
	Do nothing if a is empty.
*/
void	pb(t_stack **a, t_stack **b)
{
	ft_printf("pb\n");
	push(b, a);
	set_index(a);
	set_index(b);
}
