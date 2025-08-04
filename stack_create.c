/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_create.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 13:18:10 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:30:59 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	create_node(t_stack **a, int num, char **av, int should_free)
{
	t_stack	*new_node;
	t_stack	*last_node;

	if (!a)
		return ;
	new_node = malloc(sizeof(t_stack));
	if (!new_node)
		free_errors(a, av, should_free);
	new_node->data = num;
	new_node->next_node = NULL;
	new_node->prev_node = NULL;
	new_node->target_node = NULL;
	new_node->above_median = 0;
	new_node->push_price = 0;
	new_node->position = 0;
	if (!(*a))
		*a = new_node;
	else
	{
		last_node = find_last_node(*a);
		last_node->next_node = new_node;
		new_node->prev_node = last_node;
	}
}

void	make_stack_a(t_stack **a, char **av, int should_free)
{
	int	num;
	int	i;

	num = 0;
	i = 0;
	while (av[i])
	{
		if (syntax_bugs(av[i]))
			free_errors(a, av, should_free);
		num = ft_atoi_l(av[i], a, av, should_free);
		if (check_dublicate(*a, num))
			free_errors(a, av, should_free);
		create_node(a, num, av, should_free);
		i++;
	}
}
