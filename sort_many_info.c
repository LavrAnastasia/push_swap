/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_many_info.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/23 18:25:38 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:29:38 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_target_info(t_stack *a, t_stack *b, char c)
{
	find_position(a);
	find_position(b);
	if (c == 'a')
	{
		target_for_node_a(a, b);
		calculate_push_price(a, b);
	}
	else
	{
		target_for_node_b(a, b);
		calculate_push_price(b, a);
	}
}

void	find_position(t_stack *node)
{
	int	median;
	int	i;

	i = 0;
	median = stack_len(node) / 2;
	while (node)
	{
		node->position = i;
		if (i <= median)
			node->above_median = 1;
		else
			node->above_median = 0;
		node = node->next_node;
		i++;
	}
}

void	target_for_node_a(t_stack *a, t_stack *b)
{
	t_stack	*b_current;

	if (!a || !b)
		return ;
	while (a != NULL)
	{
		a->target_node = NULL;
		b_current = b;
		while (b_current != NULL)
		{
			if (a->data > b_current->data && (a->target_node == NULL
					|| b_current->data > a->target_node->data))
				a->target_node = b_current;
			b_current = b_current->next_node;
		}
		if (a->target_node == NULL)
			a->target_node = find_max_node(b);
		a = a->next_node;
	}
}

void	target_for_node_b(t_stack *a, t_stack *b)
{
	t_stack	*a_current;

	if (!a || !b)
		return ;
	while (b != NULL)
	{
		b->target_node = NULL;
		a_current = a;
		while (a_current != NULL)
		{
			if (b->data < a_current->data && (!b->target_node
					|| a_current->data < b->target_node->data))
				b->target_node = a_current;
			a_current = a_current->next_node;
		}
		if (!b->target_node)
		{
			b->target_node = find_min_node(a);
			if (!b->target_node)
				break ;
		}
		b = b->next_node;
	}
}

void	calculate_push_price(t_stack *s1, t_stack *s2)
{
	int	len_s1;
	int	len_s2;
	int	target_pos;

	len_s1 = stack_len(s1);
	len_s2 = stack_len(s2);
	while (s1)
	{
		target_pos = 0;
		if (s1->above_median)
			s1->push_price = s1->position;
		else
			s1->push_price = len_s1 - (s1->position);
		if (s1->target_node->above_median)
			target_pos = s1->target_node->position;
		else
			target_pos = len_s2 - (s1->target_node->position);
		if (s1->above_median != s1->target_node->above_median)
			s1->push_price = target_pos + s1->push_price;
		else if (s1->push_price < target_pos)
			s1->push_price = target_pos;
		s1 = s1->next_node;
	}
}
