/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_turkish.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 17:50:12 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/26 13:53:13 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

void print_stack(t_stack **stack)
{
	t_stack *current = stack_first(stack);
	while (current)
	{
		ft_printf("%d ", current->value);
		current = current->next;
	}
	ft_printf("\n");
}

void print_stack_value_and_next(t_stack **stack)
{
	t_stack *current = stack_first(stack);
	while (current->next)
	{
		ft_printf("value: %d, next: %d\n", current->value, current->next->value);
		current = current->next;
	}
}

void print_stack_value_and_prev(t_stack **stack)
{
	t_stack *current = stack_first(stack)->next;
	while (current)
	{
		ft_printf("value: %d, prev: %d\n", current->value, current->prev->value);
		current = current->next;
	}
}

void	sort_turkish(t_stack **a, t_stack **b)
{
	t_stack	*cheapest;

	// print_stack(a);
	// print_stack_value_and_next(a);
	// print_stack_value_and_prev(a);
	if (stack_size(a) > 3 && !is_sorted(a))
		pb(a, b);
	// print_stack(a);
	// print_stack_value_and_next(a);
	// print_stack_value_and_prev(a);
	if (stack_size(a) > 3 && !is_sorted(a))
		pb(a, b);
	// print_stack(a);
	// print_stack_value_and_next(a);
	// print_stack_value_and_prev(a);
	while (stack_size(a) > 3 && !is_sorted(a))
	{
		// ft_printf("part 1\n");
		set_index(a);
		set_index(b);
		set_target_smallest(a, b);
		set_cost(a, b);
		cheapest = set_cheapest(a);
		// print_stack(a);
		// print_stack_value_and_next(a);
		// print_stack_value_and_prev(a);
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
	// ft_printf("part 2\n");
	// print_stack(a);
	// print_stack_value_and_next(a);
	// print_stack_value_and_prev(a);
	sort_3(a);
	// print_stack(a);
	// print_stack_value_and_next(a);
	// print_stack_value_and_prev(a);
	// ft_printf("part 2.5\n");
	// TODO: infinite loop in this part
	while (*b)
	{
		set_index(a);
		set_index(b);
		set_target_biggest(b, a);
		// print_stack(a);
		// print_stack(b);
		// print_stack_value_and_next(a);
		// print_stack_value_and_prev(a);
		while (stack_first(a) != stack_first(b)->target)
		{
			if (stack_first(b)->target->above_median == true)
				{
					// print_stack(a);
					rra(a);
				}
			else
				ra(a);
		}
		pa(a, b);
	}
	// ft_printf("part 3\n");
	set_index(a);
	while (stack_first(a) != stack_min(a))
	{
		if (stack_first(a)->above_median == true)
			rra(a);
		else
			ra(a);
	}
}
