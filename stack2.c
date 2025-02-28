/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 20:53:10 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/28 03:58:13 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

	if (!stack)
		return ;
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
