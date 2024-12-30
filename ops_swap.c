/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:27:41 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/30 16:00:35 by kjullien         ###   ########.fr       */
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
	size_t	size;
	t_stack	*first;
	t_stack	*second;

	ft_printf("sa\n");
	size = stack_size(a);
	if (size < 2)
		return ;
	first = a;
	second = a->next;
	first->next = second->next;
	second->next = first;
	first->prev = second;
	second->prev = NULL;
}

/*
	sb(b) : Swap the first 2 elements at the top of stack b.
	Do nothing if there is only one or no elements.
*/
void	sb(t_stack *b)
{
	size_t	size;
	t_stack	*first;
	t_stack	*second;

	ft_printf("sb\n");
	size = stack_size(b);
	if (size < 2)
		return ;
	first = b;
	second = b->next;
	first->next = second->next;
	second->next = first;
	first->prev = second;
	second->prev = NULL;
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
