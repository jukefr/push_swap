/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_turkish.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 17:50:12 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 20:58:27 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    set_index(t_stack **stack)
{
    t_stack *current;
    size_t median;
    size_t i;
    
    if (!*stack)
        return;
    median = stack_size(stack) / 2;
    current = stack_first(stack);
    i = 0;
    while (current)
    {
        current->index = i;
        if (i < median)
            current->above_median = false;
        else
            current->above_median = true;
        current = current->next;
        i++;
    }
}

void    set_target(t_stack **src, t_stack **dst)
{
    t_stack *current_src;
    t_stack *current_dst;
    t_stack *closest;

    current_src = stack_first(src);
    while (current_src) {
        current_dst = stack_first(dst);
        closest = NULL;
        if (stack_min(dst)->value > current_src->value)
            closest = stack_max(dst);
        else
            while (current_dst)
            {
                if (!closest && current_dst->value < closest->value)
                    closest = current_dst;
                else if (current_dst->value > closest->value 
                && current_dst->value < current_src->value)
                    closest = current_dst;
                current_dst = current_dst->next;
            }
        current_src->target = closest;
        current_src = current_src->next;
    }
}

void    set_cost(t_stack **src, t_stack **dst)
{
    t_stack *current_src;
    t_stack *current_dst;
    int cost_src;
    int cost_dst;

    current_src = stack_first(src);
    while(current_src)
    {
        if (current_src->above_median == false)
            cost_src = current_src->target->index;
        else
            cost_src = stack_size(src) - current_src->target->index;
        current_dst = current_src->target;
        if (current_dst->above_median == false)
            cost_dst = current_dst->index;
        else
            cost_dst = stack_size(dst) - current_dst->index;
        current_src->push_cost = cost_src + cost_dst;
        current_src = current_src->next;
    }
}

void    set_cheapest(t_stack **stack)
{
    t_stack *current;
    t_stack *cheapest;

    current = stack_first(stack);
    cheapest = NULL;
    while (current)
    {
        if (!cheapest || current->push_cost < cheapest->push_cost)
            cheapest = current;
        current = current->next;
    }
    cheapest->cheapest = true;
}

void	sort_turkish(t_stack **a, t_stack **b)
{
    size_t size_a;

    size_a = stack_size(a);
    if (size_a-- > 3 && !is_sorted(a))
        pb(a, b);
    if (size_a-- > 3 && !is_sorted(a))
        pb(a, b);
    while (size_a-- > 3 && !is_sorted(a))
    {
        set_index(a);
        set_index(b);
        set_target(a, b);
        set_cost(a, b);
        set_cheapest(a);
    }
}