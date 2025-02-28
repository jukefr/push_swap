/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 12:00:07 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/28 05:31:49 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_based_on_size(t_stack **a, t_stack **b, size_t size)
{
	if (size < 2)
		return ;
	if (size == 2)
		sort_2(a);
	else if (size == 3)
		sort_3(a);
	else
		sort_turkish(a, b);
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
	{
		stack_free(&a);
		stack_free(&b);
		return (0);
	}
	size = stack_size(&a);
	sort_based_on_size(&a, &b, size);
	stack_free(&a);
	stack_free(&b);
	return (0);
}
