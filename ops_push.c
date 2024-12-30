/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:40:53 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/30 16:16:09 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

/*
	pa(a,
		b) : Take the first element at the top of b and put it at the top of a.
	Do nothing if b is empty.
*/
void	pa(t_stack *a, t_stack *b)
{
	size_t	size_b;
	t_stack	*first_a;
	t_stack	*first_b;
	t_stack	*second_b;

	ft_printf("pa\n");
	size_b = stack_size(b);
	if (!size_b)
		return ;
	first_a = a;
	first_b = b;
	second_b = b->next;
	first_a->prev = first_b;
	second_b->prev = NULL;
	first_b->next = first_a;
	first_b->prev = NULL;
}

/*
	pb(a,
		b) : Take the first element at the top of a and put it at the top of b.
	Do nothing if a is empty.
*/
void	pb(t_stack *a, t_stack *b)
{
	size_t	size_a;
	t_stack	*first_a;
	t_stack	*first_b;
	t_stack	*second_a;

	ft_printf("pb\n");
	size_a = stack_size(a);
	if (!size_a)
		return ;
	first_a = a;
	first_b = b;
	second_a = a->next;
	first_b->prev = first_a;
	second_a->prev = NULL;
	first_a->next = first_b;
	first_a->prev = NULL;
}
