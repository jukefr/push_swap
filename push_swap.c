/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 12:00:07 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/30 17:56:49 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"
#include <stdlib.h>

t_stack	*parse_single_arg(char *arg)
{
	char	**split;
	int		split_size;
	t_stack	*stack;
	t_stack	*new_node;
	t_stack	*last;

	split = ft_split(arg, ' ');
	if (!split)
		return (NULL);
	split_size = 0;
	while (split[split_size])
		split_size++;
	stack = NULL;
	while (split_size--)
	{
		new_node = stack_new(ft_atoi(split[split_size]));
		if (!new_node)
		{
			stack_free(stack);
			free(split);
			return (NULL);
		}
		if (!stack)
			stack = new_node;
		else
		{
			last = stack_last(stack);
			last->next = new_node;
			new_node->prev = last;
		}
	}
	free(split);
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
		new_node = stack_new(ft_atoi(argv[i]));
		if (!new_node)
		{
			stack_free(stack);
			return (NULL);
		}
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
	size_t	size;

	if (argc < 2)
		return (0);
	if (argc == 2)
		a = parse_single_arg(argv[1]); // TODO: not working, fix
	else
		a = parse_multiple_args(argc, argv);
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
	return (0);
}
