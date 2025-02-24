/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 17:38:26 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/24 17:39:17 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

void	free_split(char **split)
{
	size_t counter;

	counter = 0;
	while (split[counter])
	{
		free(split[counter]);
		split[counter] = NULL;
		counter++;
	}
	free(split);
	split = NULL;
}