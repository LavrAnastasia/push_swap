/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_elements.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 15:24:10 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:31:46 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_elements(t_stack **stack)
{
	t_stack	*top;
	t_stack	*second;

	if (!*stack || !(*stack)->next_node)
		return ;
	top = *stack;
	second = (*stack)->next_node;
	top->next_node = second->next_node;
	if (second->next_node)
		second->next_node->prev_node = top;
	second->next_node = top;
	second->prev_node = NULL;
	top->prev_node = second;
	*stack = second;
}

void	sa(t_stack **a)
{
	swap_elements(a);
	write(1, "sa\n", 3);
}

void	sb(t_stack **b)
{
	swap_elements(b);
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b)
{
	swap_elements(a);
	swap_elements(b);
	write(1, "ss\n", 3);
}
