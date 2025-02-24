/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:37:19 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 20:39:30 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

size_t	stack_size(t_stack **stack)
{
	size_t	size;
	t_stack	*current;

	size = 0;
	current = stack_first(stack);
	while (current)
	{
		size++;
		current = current->next;
	}
	return (size);
}
t_stack	*stack_last(t_stack **stack)
{
	t_stack	*current;

	current = stack_first(stack);
	while (current->next)
		current = current->next;
	return (current);
}

t_stack	*stack_new(int value)
{
	t_stack	*new_node;

	new_node = malloc(sizeof(t_stack));
	if (!new_node)
		return (NULL);
	new_node->value = value;
	new_node->index = 0;
	new_node->push_cost = 0;
	new_node->above_median = false;
	new_node->cheapest = false;
	new_node->target = NULL;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}
t_stack	*stack_first(t_stack **stack)
{
	t_stack	*current;

	current = *stack;
	if (!current)
		return (NULL);
	while (current->prev)
		current = current->prev;
	return (current);
}

void	stack_free(t_stack **stack)
{
	t_stack	*current;
	t_stack	*next;

	current = stack_first(stack);
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
}

t_stack	*stack_max(t_stack **stack)
{
	t_stack	*current;
	t_stack	*largest;

	current = stack_first(stack);
	largest = current;
	while (current)
	{
		if (current->value > largest->value)
			largest = current;
		current = current->next;
	}
	return (largest);
}

t_stack	*stack_min(t_stack **stack)
{
	t_stack	*current;
	t_stack	*smallest;

	current = stack_first(stack);
	smallest = current;
	while (current)
	{
		if (current->value < smallest->value)
			smallest = current;
		current = current->next;
	}
	return (smallest);
}
