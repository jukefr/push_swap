/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 16:46:15 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/27 21:27:20 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2(t_stack **a)
{
	t_stack	*first;
	t_stack	*second;

	first = stack_first(a);
	second = first->next;
	if (first->value > second->value)
		sa(a);
}
