/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 15:40:49 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 18:01:33 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft/libft.h"
#include <stdbool.h>
#include <limits.h>

bool has_duplicates(t_stack *a)
{
	t_stack *outer_loop;
	t_stack *inner_loop;
    
    outer_loop = stack_first(a);
    while (outer_loop)
    {
        inner_loop = stack_first(a);
        while (inner_loop)
        {
            if (outer_loop->value == inner_loop->value && outer_loop != inner_loop)
                return (true);
            inner_loop = inner_loop->next;
        }
        outer_loop = outer_loop->next;
    }
    return (false);
}

bool is_numeric(char *str)
{
    int i;

    i = 0;
    if (str[i] == '-')
        i++;
    while (str[i])
    {
        if (!ft_isdigit(str[i]))
            return (false);
        i++;
    }
    return (true);
}
bool is_int(char *str)
{
    size_t len;
        
    len = ft_strlen(str);
    if (str[0] == '-')
    {
        if (len > 11)
            return (false);
        if (len == 11)
            if (atol(str) < INT_MIN)
                return (false);
    }
    else
    {
        if (len > 10)
            return (false);
        if (len == 10)
            if (atol(str) > INT_MAX)
                return (false);
    }
    return (true);
}
bool is_sorted(t_stack *a)
{
    t_stack *current;
    t_stack *next;

    current = stack_first(a);
    while (current)
    {
        next = current->next;
        while (next)
        {
            if (current->value > next->value)
                return (false);
            next = next->next;
        }
        current = current->next;
    }
    return (true);
}