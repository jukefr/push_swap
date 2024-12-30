/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rrotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:44:09 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/30 15:46:58 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

/*
	rra(a) : Shift down all elements of stack a by 1.
	The last element becomes the first one.
*/
void	rra(t_stack *a)
{
	ft_printf("rra\n");
}

/*
	rrb(b) : Shift down all elements of stack b by 1.
	The last element becomes the first one.
*/
void	rrb(t_stack *b)
{
	ft_printf("rrb\n");
}

/*
	rrr(a, b) : rra and rrb at the same time.
*/
void	rrr(t_stack *a, t_stack *b)
{
	ft_printf("rrr\n");
	rra(a);
	rrb(b);
}
