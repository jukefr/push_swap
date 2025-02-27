/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 15:40:49 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/27 21:03:19 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"
#include <limits.h>
#include <stdbool.h>

static bool	is_duplicate(int value, t_stack *stack)
{
	while (stack)
	{
		if (stack->value == value)
			return (true);
		stack = stack->next;
	}
	return (false);
}

bool	has_duplicates(t_stack **a)
{
	t_stack	*current;
	int		value;

	current = stack_first(a);
	while (current)
	{
		value = current->value;
		if (is_duplicate(value, current->next))
			return (true);
		current = current->next;
	}
	return (false);
}

bool	is_numeric(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-')
		i++;
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (false);
		i++;
	}
	return (true);
}
bool	is_int(char *str)
{
	size_t	len;

	len = ft_strlen(str);
	if (str[0] == '-')
	{
		if (len > 11)
			return (false);
		if (len == 11)
			if (atol(str) < INT_MIN)
				return (false);
	}
	else
	{
		if (len > 10)
			return (false);
		if (len == 10)
			if (atol(str) > INT_MAX)
				return (false);
	}
	return (true);
}
bool	is_sorted(t_stack **a)
{
	t_stack *current;
	int prev_value;

	current = stack_first(a);
	if (!current)
		return (true);
	prev_value = current->value;
	current = current->next;
	while (current)
	{
		if (prev_value > current->value)
			return (false);
		prev_value = current->value;
		current = current->next;
	}
	return (true);
}