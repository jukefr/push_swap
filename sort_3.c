/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 16:48:47 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 18:57:12 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_3(t_stack **a)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*third;

	first = stack_first(a);
	second = first->next;
	third = second->next;
	if (first->value > second->value && first->value > third->value)
		ra(a);
	else if (second->value > first->value && second->value > third->value)
		rra(a);
	first = stack_first(a);
	second = first->next;
	third = second->next;
	if (first->value > second->value)
		sa(a);
}
