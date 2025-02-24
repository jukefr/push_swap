/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 12:00:07 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 18:04:06 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"
#include <stdlib.h>

t_stack	*parse_single_arg(char *arg)
{
	char	**split;
	size_t	split_size;
	size_t	counter;
	t_stack	*stack;
	t_stack	*new_node;
	t_stack	*last;

	split = ft_split(arg, ' ');
	if (!split)
		error(NULL, NULL);
	split_size = 0;
	while (split[split_size])
		split_size++;
	stack = NULL;
	counter = 0;
	while (counter < split_size)
	{
		if (!is_numeric(split[counter]) || !is_int(split[counter]))
		{
			free_split(split);
			error(stack, NULL);
		}
		new_node = stack_new(ft_atoi(split[counter]));
		if (!new_node)
		{
			free_split(split);
			error(stack, NULL);
		}
		if (!stack)
			stack = new_node;
		else
		{
			last = stack_last(stack);
			last->next = new_node;
			new_node->prev = last;
		}
		counter++;
	}
	free_split(split);
	return (stack);
}

t_stack	*parse_multiple_args(int argc, char *argv[])
{
	t_stack	*stack;
	t_stack	*new_node;
	t_stack	*last;
	int		i;

	stack = NULL;
	i = 1;
	while (i < argc)
	{
		if (!is_numeric(argv[i]) || !is_int(argv[i]))
			error(stack, NULL);
		new_node = stack_new(ft_atoi(argv[i]));
		if (!new_node)
			error(stack, NULL);
		if (!stack)
			stack = new_node;
		else
		{
			last = stack_last(stack);
			last->next = new_node;
			new_node->prev = last;
		}
		i++;
	}
	return (stack);
}

int	main(int argc, char *argv[])
{
	t_stack	*a;
	t_stack	*b;
	size_t	size;

	a = NULL;
	b = NULL;
	if (argc < 2)
		return (0);
	if (argc == 2)
		a = parse_single_arg(argv[1]);
	else
		a = parse_multiple_args(argc, argv);
	if (has_duplicates(a))
		error(a, b);
	if (is_sorted(a))
		return (0);
	size = stack_size(a);
	if (size < 2)
		return (0);
	if (size == 2)
		sort_2(a);
	else if (size == 3)
		sort_3(a);
	else
	{
		// TODO: implement turkish sorting
	}
	stack_free(a);
	stack_free(b);
	return (0);
}
