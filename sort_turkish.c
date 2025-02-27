/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_turkish.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 17:50:12 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/27 20:46:25 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	optimize_rotations(t_stack **a, t_stack **b, t_stack *cheapest)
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

static void	move_cheapest_to_top(t_stack **a, t_stack **b, t_stack *cheapest)
{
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
}

static void	prepare_stacks(t_stack **a, t_stack **b)
{
	t_stack	*cheapest;

	while (stack_size(a) > 3 && !is_sorted(a))
	{
		set_index(a);
		set_index(b);
		set_target_smallest(a, b);
		set_cost(a, b);
		cheapest = set_cheapest(a);
		if (*b && cheapest->target)
			optimize_rotations(a, b, cheapest);
		move_cheapest_to_top(a, b, cheapest);
		pb(a, b);
	}
}

static void	finalize_sort(t_stack **a, t_stack **b)
{
	while (*b)
	{
		set_index(a);
		set_index(b);
		set_target_biggest(b, a);
		while (stack_first(a) != stack_first(b)->target)
		{
			if (stack_first(b)->target->above_median == true)
				rra(a);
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

void	sort_turkish(t_stack **a, t_stack **b)
{
	if (stack_size(a) > 3 && !is_sorted(a))
		pb(a, b);
	if (stack_size(a) > 3 && !is_sorted(a))
		pb(a, b);
	
	prepare_stacks(a, b);
	sort_3(a);
	finalize_sort(a, b);
}
