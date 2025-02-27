/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 21:36:41 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/27 21:08:50 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

void	set_index(t_stack **stack)
{
	t_stack	*current;
	size_t	median;
	size_t	i;

	if (!*stack)
		return ;
	median = stack_size(stack) / 2;
	current = stack_first(stack);
	i = 0;
	while (current)
	{
		current->index = i;
		if (i < median)
			current->above_median = false;
		else
			current->above_median = true;
		current = current->next;
		i++;
	}
}

static t_stack	*find_closest_smaller(t_stack *src, t_stack **dst)
{
	t_stack	*current_dst;
	t_stack	*closest;
	long	smallest_diff;
	long	current_diff;

	current_dst = stack_first(dst);
	closest = NULL;
	smallest_diff = LONG_MAX;
	while (current_dst)
	{
		current_diff = src->value - current_dst->value;
		if (current_diff > 0 && current_diff < smallest_diff)
		{
			smallest_diff = current_diff;
			closest = current_dst;
		}
		current_dst = current_dst->next;
	}
	return (closest);
}

void	set_target_smallest(t_stack **src, t_stack **dst)
{
	t_stack	*current_src;
	t_stack	*closest;

	current_src = stack_first(src);
	while (current_src)
	{
		if (stack_min(dst)->value > current_src->value)
			closest = stack_max(dst);
		else
			closest = find_closest_smaller(current_src, dst);
		current_src->target = closest;
		current_src = current_src->next;
	}
}
