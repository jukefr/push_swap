/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 21:36:41 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/27 20:46:47 by kjullien         ###   ########.fr       */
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

static t_stack	*find_closest_larger(t_stack *src, t_stack **dst)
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
		current_diff = current_dst->value - src->value;
		if (current_diff > 0 && current_diff < smallest_diff)
		{
			smallest_diff = current_diff;
			closest = current_dst;
		}
		current_dst = current_dst->next;
	}
	return (closest);
}

void	set_target_biggest(t_stack **src, t_stack **dst)
{
	t_stack	*current_src;
	t_stack	*closest;

	current_src = stack_first(src);
	while (current_src)
	{
		if (stack_max(dst)->value < current_src->value)
			closest = stack_min(dst);
		else
			closest = find_closest_larger(current_src, dst);
		current_src->target = closest;
		current_src = current_src->next;
	}
}

static int	calculate_node_cost(t_stack *node, size_t stack_size)
{
	if (node->above_median == false)
		return (node->index);
	else
		return (stack_size - node->index);
}

static void	calculate_push_cost(t_stack *current_src, int cost_src,
		int cost_dst)
{
	if (current_src->above_median == current_src->target->above_median)
	{
		if (cost_src > cost_dst)
			current_src->push_cost = cost_src;
		else
			current_src->push_cost = cost_dst;
	}
	else
		current_src->push_cost = cost_src + cost_dst;
}

void	set_cost(t_stack **src, t_stack **dst)
{
	t_stack	*current_src;
	int		cost_src;
	int		cost_dst;

	current_src = stack_first(src);
	while (current_src)
	{
		cost_src = calculate_node_cost(current_src, stack_size(src));
		cost_dst = calculate_node_cost(current_src->target, stack_size(dst));
		calculate_push_cost(current_src, cost_src, cost_dst);
		current_src = current_src->next;
	}
}

t_stack	*set_cheapest(t_stack **stack)
{
	t_stack *current;
	t_stack *cheapest;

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