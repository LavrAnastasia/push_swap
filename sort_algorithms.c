/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algorithms.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 18:18:00 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:29:04 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack **a)
{
	t_stack	*largest_node;

	largest_node = find_max_node(*a);
	if (largest_node == *a)
		ra(a);
	else if (largest_node == (*a)->next_node)
		rra(a);
	if ((*a)->data > (*a)->next_node->data)
		sa(a);
}

void	sort_many(t_stack **a, t_stack **b)
{
	int	len;

	push_b(a, b);
	len = stack_len(*a);
	if (len-- > 3)
		push_b(a, b);
	while (len-- > 3)
	{
		assign_target_info(*a, *b, 'a');
		push_to_node(a, b, 'a');
	}
	sort_three(a);
	while (*b)
	{
		assign_target_info(*a, *b, 'b');
		push_to_node(b, a, 'b');
	}
	general_create_stack(a);
}
