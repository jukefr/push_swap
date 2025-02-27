/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 20:52:20 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/27 21:28:27 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*set_cheapest(t_stack **stack)
{
	t_stack	*current;
	t_stack	*cheapest;

	current = stack_first(stack);
	cheapest = NULL;
	while (current)
	{
		if (!cheapest || current->push_cost < cheapest->push_cost)
			cheapest = current;
		current = current->next;
	}
	cheapest->cheapest = true;
	return (cheapest);
}
