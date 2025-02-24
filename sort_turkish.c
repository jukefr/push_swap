/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_turkish.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 17:50:12 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 21:37:07 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_turkish(t_stack **a, t_stack **b)
{
	t_stack	*cheapest;

	if (stack_size(a) > 3 && !is_sorted(a))
		pb(a, b);
	if (stack_size(a) > 3 && !is_sorted(a))
		pb(a, b);
	while (stack_size(a) > 3 && !is_sorted(a))
	{
		set_index(a);
		set_index(b);
		set_target(a, b);
		set_cost(a, b);
		cheapest = set_cheapest(a);
		if (cheapest->above_median == false
			&& cheapest->target->above_median == false)
		{
			while (stack_first(a) != cheapest
				&& stack_first(b) != cheapest->target)
			{
				rrr(a, b);
			}
		}
		else if (cheapest->above_median == true
			&& cheapest->target->above_median == true)
		{
			while (stack_first(a) != cheapest
				&& stack_first(b) != cheapest->target)
			{
				rr(a, b);
			}
		}
		if (cheapest->above_median == false)
		{
			while (stack_first(a) != cheapest)
				rra(a);
		}
		else
		{
			while (stack_first(a) != cheapest)
				ra(a);
		}
		if (cheapest->target->above_median == false)
		{
			while (stack_first(b) != cheapest->target)
				rrb(b);
		}
		else
		{
			while (stack_first(b) != cheapest->target)
				rb(b);
		}
		pb(a, b);
	}
	sort_3(a);
}
