/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 15:47:43 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 15:54:52 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft/libft.h"
#include <unistd.h>
#include <stdlib.h>

void error(t_stack *a, t_stack *b)
{
    ft_putstr_fd("Error\n", STDERR_FILENO);
    stack_free(a);
    stack_free(b);
    exit(1);
}