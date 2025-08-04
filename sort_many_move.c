/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_many_move.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 18:24:04 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:30:30 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*choose_cheaper(t_stack *node)
{
	t_stack	*cheapest_move;

	cheapest_move = NULL;
	while (node)
	{
		if (!cheapest_move || node->push_price < cheapest_move->push_price)
			cheapest_move = node;
		node = node->next_node;
	}
	return (cheapest_move);
}

void	process_rotation_a(t_stack **a, t_stack **b, t_stack *node,
		t_stack *target_push)
{
	while (*a != node)
	{
		if (node->above_median)
			ra(a);
		else
			rra(a);
	}
	while (*b != target_push)
	{
		if (target_push->above_median)
			rb(b);
		else
			rrb(b);
	}
	push_b(a, b);
}

void	process_rotation_b(t_stack **b, t_stack **a, t_stack *node,
		t_stack *target_push)
{
	while (*b != node)
	{
		if (node->above_median)
			rb(b);
		else
			rrb(b);
	}
	while (*a != target_push)
	{
		if (target_push->above_median)
			ra(a);
		else
			rra(a);
	}
	push_a(a, b);
}

void	push_to_node(t_stack **src, t_stack **dest, char c)
{
	t_stack	*node;
	t_stack	*target_push;

	node = choose_cheaper(*src);
	if (!node || !node->target_node)
		return ;
	target_push = node->target_node;
	if (node->above_median == target_push->above_median)
	{
		while (*src != node && *dest != target_push)
		{
			if (node->above_median)
				rr(dest, src);
			else
				rrr(dest, src);
		}
	}
	if (c == 'a')
		process_rotation_a(src, dest, node, target_push);
	else if (c == 'b')
		process_rotation_b(src, dest, node, target_push);
}

void	general_create_stack(t_stack **a)
{
	t_stack	*min;

	find_position(*a);
	min = find_min_node(*a);
	while (*a != min)
	{
		if (min->above_median)
			ra(a);
		else
			rra(a);
	}
}
