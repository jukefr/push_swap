/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_turkish.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 17:50:12 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/26 16:00:41 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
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
		set_target_smallest(a, b);
		set_cost(a, b);
		cheapest = set_cheapest(a);
		if (*b && cheapest->target)
		{
			while (stack_first(a) != cheapest
				&& stack_first(b) != cheapest->target)
			{
				if (cheapest->above_median == false
					&& cheapest->target->above_median == false)
					rr(a, b);
				else if (cheapest->above_median == true
					&& cheapest->target->above_median == true)
					rrr(a, b);
				else
					break ;
			}
		}
		while (stack_first(a) != cheapest)
		{
			if (cheapest->above_median == true)
				rra(a);
			else
				ra(a);
		}
		while (stack_first(b) != cheapest->target)
		{
			if (cheapest->target->above_median == true)
				rrb(b);
			else
				rb(b);
		}
		pb(a, b);
	}
	sort_3(a);
	while (*b)
	{
		set_index(a);
		set_index(b);
		set_target_biggest(b, a);
		while (stack_first(a) != stack_first(b)->target)
		{
			if (stack_first(b)->target->above_median == true)
				{
					rra(a);
				}
			else
				ra(a);
		}
		pa(a, b);
	}
	set_index(a);
	while (stack_first(a) != stack_min(a))
	{
		if (stack_first(a)->above_median == true)
			rra(a);
		else
			ra(a);
	}
}
