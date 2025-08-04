/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 13:18:18 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:27:38 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				data;
	int				position;
	int				above_median;
	int				push_price;

	struct s_stack	*target_node;
	struct s_stack	*next_node;
	struct s_stack	*prev_node;

}					t_stack;

t_stack				*find_last_node(t_stack *stack);
t_stack				*choose_cheaper(t_stack *node);
t_stack				*find_min_node(t_stack *node);
void				sort_three(t_stack **a);
void				sort_many(t_stack **a, t_stack **b);
void				create_node(t_stack **a, int num, char **av,
						int should_free);
void				make_stack_a(t_stack **a, char **av, int should_free);
int					is_digit(int c);
int					syntax_bugs(char *str);
int					check_dublicate(t_stack *a, int num);
int					ft_atoi_l(const char *str, t_stack **a, char **av,
						int should_free);
void				ft_free_split(char **res);
void				free_stack(t_stack **stack);
void				free_errors(t_stack **a, char **av, int should_free_argv);

// swap_elements
void				swap_elements(t_stack **stack);
void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);

// sort three
t_stack				*find_max_node(t_stack *node);
void				rotate_elements(t_stack **stack);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);

// create reverse_rotate
void				reverse_rotate_elements(t_stack **stack);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);

void				assign_target_info(t_stack *a, t_stack *b, char c);
void				find_position(t_stack *node);
void				target_for_node_a(t_stack *a, t_stack *b);
void				target_for_node_b(t_stack *a, t_stack *b);
void				calculate_push_price(t_stack *s1, t_stack *s2);

void				push_elements(t_stack **to, t_stack **from);
void				push_a(t_stack **a, t_stack **b);
void				push_b(t_stack **a, t_stack **b);

void				process_rotation_a(t_stack **a, t_stack **b, t_stack *node,
						t_stack *target_push);
void				process_rotation_b(t_stack **b, t_stack **a, t_stack *node,
						t_stack *target_push);
void				push_to_node(t_stack **src, t_stack **dest, char c);
void				general_create_stack(t_stack **a);
int					stack_len(t_stack *node);

#endif