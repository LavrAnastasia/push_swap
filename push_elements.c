/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_elements.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/23 18:27:48 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:25:55 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_elements(t_stack **to, t_stack **from)
{
	t_stack	*top;

	if (*from == NULL)
		return ;
	top = *from;
	*from = top->next_node;
	if (*from)
		(*from)->prev_node = NULL;
	top->next_node = *to;
	top->prev_node = NULL;
	if (*to)
		(*to)->prev_node = top;
	*to = top;
}

void	push_a(t_stack **a, t_stack **b)
{
	push_elements(a, b);
	write(1, "pa\n", 3);
}

void	push_b(t_stack **a, t_stack **b)
{
	push_elements(b, a);
	write(1, "pb\n", 3);
}
