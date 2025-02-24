/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 12:00:07 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 18:56:28 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"
#include <stdlib.h>

t_stack	*parse_single_arg(t_stack **a, char *arg)
{
	char	**split;
	size_t	split_size;
	size_t	counter;
	t_stack	*new_node;
	t_stack	*last;

	split = ft_split(arg, ' ');
	if (!split)
		error(NULL, NULL);
	split_size = 0;
	while (split[split_size])
		split_size++;
	counter = 0;
	while (counter < split_size)
	{
		if (!is_numeric(split[counter]) || !is_int(split[counter]))
		{
			free_split(split);
			error(a, NULL);
		}
		new_node = stack_new(ft_atoi(split[counter]));
		if (!new_node)
		{
			free_split(split);
			error(a, NULL);
		}
		if (!*a)
			*a = new_node;
		else
		{
			last = stack_last(a);
			last->next = new_node;
			new_node->prev = last;
		}
		counter++;
	}
	free_split(split);
	return (*a);
}

t_stack	*parse_multiple_args(t_stack **a, int argc, char *argv[])
{
	t_stack	*new_node;
	t_stack	*last;
	int		i;

	i = 1;
	while (i < argc)
	{
		if (!is_numeric(argv[i]) || !is_int(argv[i]))
			error(a, NULL);
		new_node = stack_new(ft_atoi(argv[i]));
		if (!new_node)
			error(a, NULL);
		if (!*a)
			*a = new_node;
		else
		{
			last = stack_last(a);
			last->next = new_node;
			new_node->prev = last;
		}
		i++;
	}
	return (*a);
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
		parse_single_arg(&a, argv[1]);
	else
		parse_multiple_args(&a, argc, argv);
	if (has_duplicates(&a))
		error(&a, &b);
	if (is_sorted(&a))
		return (0);
	size = stack_size(&a);
	if (size < 2)
		return (0);
	if (size == 2)
		sort_2(&a);
	else if (size == 3)
		sort_3(&a);
	else
		sort_turkish(&a, &b);
	stack_free(&a);
	stack_free(&b);
	return (0);
}
