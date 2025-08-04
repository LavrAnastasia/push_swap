/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_elements.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 18:18:53 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:28:17 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate_elements(t_stack **stack)
{
	t_stack	*bottom;

	if (!stack || !(*stack)->next_node)
		return ;
	bottom = find_last_node(*stack);
	bottom->prev_node->next_node = NULL;
	bottom->next_node = *stack;
	bottom->prev_node = NULL;
	*stack = bottom;
	bottom->next_node->prev_node = bottom;
}

void	rra(t_stack **a)
{
	reverse_rotate_elements(a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b)
{
	reverse_rotate_elements(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b)
{
	reverse_rotate_elements(a);
	reverse_rotate_elements(b);
	write(1, "rrr\n", 4);
}
