/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:43:14 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/30 15:47:08 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

/*
	ra(a) : Shift up all elements of stack a by 1.
	The first element becomes the last one.
*/
void	ra(t_stack *a)
{
	ft_printf("ra\n");
}

/*
	rb(b) : Shift up all elements of stack b by 1.
	The first element becomes the last one.
*/
void	rb(t_stack *b)
{
	ft_printf("rb\n");
}

/*
	rr(a, b) : ra and rb at the same time.
*/
void	rr(t_stack *a, t_stack *b)
{
	ft_printf("rr\n");
	ra(a);
	rb(b);
}
