/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 21:30:34 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/28 04:16:19 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

void	add_node_to_stack(t_stack **a, t_stack *new_node)
{
	t_stack	*last;

	if (!*a)
		*a = new_node;
	else
	{
		last = stack_last(a);
		last->next = new_node;
		new_node->prev = last;
	}
}

static void	validate_and_add_node(t_stack **a, char **split, size_t i)
{
	t_stack	*new_node;

	if (is_empty(split[i]) || is_single_minus(split[i]) || !is_numeric(split[i])
		|| !is_int(split[i]))
	{
		free_split(split);
		error(a, NULL);
	}
	new_node = stack_new(ft_atoi(split[i]));
	if (!new_node)
	{
		free_split(split);
		error(a, NULL);
	}
	add_node_to_stack(a, new_node);
}

t_stack	*parse_single_arg(t_stack **a, char *arg)
{
	char	**split;
	size_t	split_size;
	size_t	counter;

	split = ft_split(arg, ' ');
	if (!split)
		error(NULL, NULL);
	split_size = 0;
	while (split[split_size])
		split_size++;
	if (split_size == 0)
	{
		free_split(split);
		error(a, NULL);
	}
	counter = 0;
	while (counter < split_size)
	{
		validate_and_add_node(a, split, counter);
		counter++;
	}
	free_split(split);
	return (*a);
}

t_stack	*parse_multiple_args(t_stack **a, int argc, char *argv[])
{
	t_stack	*new_node;
	int		i;

	i = 1;
	while (i < argc)
	{
		if (is_empty(argv[i]) || is_single_minus(argv[i])
			|| !is_numeric(argv[i]) || !is_int(argv[i]))
			error(a, NULL);
		new_node = stack_new(ft_atoi(argv[i]));
		if (!new_node)
			error(a, NULL);
		add_node_to_stack(a, new_node);
		i++;
	}
	return (*a);
}
