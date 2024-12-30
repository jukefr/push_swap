/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:40:53 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/30 15:54:16 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

/*
	pa(a,
		b) : Take the first element at the top of b and put it at the top of a.
	Do nothing if b is empty.
*/
void	pa(t_stack *a, t_stack *b)
{
	ft_printf("pa\n");
	if (!b)
		return ;
    
}

/*
	pb(a,
		b) : Take the first element at the top of a and put it at the top of b.
	Do nothing if a is empty.
*/
void	pb(t_stack *a, t_stack *b)
{
	ft_printf("pb\n");
}
