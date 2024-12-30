/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 12:00:07 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/30 15:27:07 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"
#include <stdlib.h>

void s

void	sort_2(t_stack *stack_a)
{
	if (stack_a->value > stack_a->next->value)
		swap(stack_a);
}

int	main(int argc, char *argv[])
{
	t_stack	stack_a;
	t_list	*stack_a_item;
	int		*stack_a_item_value;

	if (argc < 2)
		return (0);
	stack_a.top = NULL;
	while (argc > 1)
	{
		stack_a_item_value = malloc(sizeof(int));
		if (!stack_a_item_value)
			return (1);
		*stack_a_item_value = ft_atoi(argv[argc - 1]);
		stack_a_item = ft_lstnew(stack_a_item_value);
		if (!stack_a_item)
		{
			free(stack_a_item_value);
			return (1);
		}
		ft_lstadd_front(&stack_a.top, stack_a_item);
		argc--;
	}
}
