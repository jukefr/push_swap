/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 12:00:11 by kjullien          #+#    #+#             */
/*   Updated: 2025/02/28 04:13:55 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h>
# include <stddef.h>
# include <stdlib.h>

typedef struct s_stack
{
	int				value;
	int				index;
	int				push_cost;
	bool			above_median;
	bool			cheapest;
	struct s_stack	*target;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;

void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);

size_t				stack_size(t_stack **stack);
t_stack				*stack_last(t_stack **stack);
t_stack				*stack_new(int value);
void				stack_free(t_stack **stack);
t_stack				*stack_first(t_stack **stack);
t_stack				*stack_max(t_stack **stack);
t_stack				*stack_min(t_stack **stack);

void				sort_2(t_stack **a);

void				sort_3(t_stack **a);

void				sort_turkish(t_stack **a, t_stack **b);

long				atol(const char *nptr);

bool				has_duplicates(t_stack **a);
bool				is_numeric(char *str);
bool				is_int(char *str);
bool				is_sorted(t_stack **a);

bool				is_single_minus(char *str);
bool				is_empty(char *str);

void				error(t_stack **a, t_stack **b);

void				free_split(char **split);

void				set_index(t_stack **stack);
void				set_target_smallest(t_stack **src, t_stack **dst);
void				set_target_biggest(t_stack **src, t_stack **dst);
void				set_cost(t_stack **src, t_stack **dst);
t_stack				*set_cheapest(t_stack **stack);

void				add_node_to_stack(t_stack **a, t_stack *new_node);
t_stack				*parse_single_arg(t_stack **a, char *arg);
t_stack				*parse_multiple_args(t_stack **a, int argc, char *argv[]);

#endif // PUSH_SWAP_H
