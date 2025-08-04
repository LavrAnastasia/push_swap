/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 15:24:25 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:25:28 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*find_max_node(t_stack *node)
{
	t_stack	*maximum_node;

	if (!node)
		return (NULL);
	maximum_node = node;
	while (node != NULL)
	{
		if (maximum_node->data < node->data)
			maximum_node = node;
		node = node->next_node;
	}
	return (maximum_node);
}

t_stack	*find_last_node(t_stack *stack)
{
	if (!stack)
		return (NULL);
	while (stack->next_node != NULL)
		stack = stack->next_node;
	return (stack);
}

t_stack	*find_min_node(t_stack *node)
{
	t_stack	*min_node;

	if (!node)
		return (NULL);
	min_node = node;
	while (node != NULL)
	{
		if (min_node->data > node->data)
			min_node = node;
		node = node->next_node;
	}
	return (min_node);
}
