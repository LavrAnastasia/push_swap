/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_elements.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 15:24:15 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:28:42 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_elements(t_stack **stack)
{
	t_stack	*top;
	t_stack	*bottom;

	if (!*stack || !(*stack)->next_node)
		return ;
	top = *stack;
	bottom = find_last_node(*stack);
	*stack = top->next_node;
	(*stack)->prev_node = NULL;
	top->prev_node = bottom;
	top->next_node = NULL;
	bottom->next_node = top;
}

void	ra(t_stack **a)
{
	rotate_elements(a);
	write(1, "ra\n", 3);
}

void	rb(t_stack **b)
{
	rotate_elements(b);
	write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b)
{
	rotate_elements(a);
	rotate_elements(b);
	write(1, "rr\n", 3);
}
