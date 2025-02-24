/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_turkish.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 17:50:12 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 18:57:29 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_turkish(t_stack **a, t_stack **b)
{
    size_t size_a;

    size_a = stack_size(a);
    if (size_a-- > 3 && !is_sorted(a))
        pb(a, b);
    if (size_a-- > 3 && !is_sorted(a))
        pb(a, b);
    
}