/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 11:52:33 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:24:48 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_and_parse(t_stack **a, int ac, char **av)
{
	if (ac == 2)
	{
		av = ft_split(av[1], ' ');
		if (!av || !av[0])
			free_errors(a, av, 1);
		make_stack_a(a, av, 1);
		ft_free_split(av);
	}
	else
		make_stack_a(a, av + 1, 0);
}

int	is_sorted(t_stack *a)
{
	if (!a)
		return (1);
	while (a->next_node)
	{
		if (a->data > a->next_node->data)
			return (0);
		a = a->next_node;
	}
	return (1);
}

int	stack_len(t_stack *node)
{
	int	i;

	i = 0;
	while (node != NULL)
	{
		i++;
		node = node->next_node;
	}
	return (i);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	int		len;

	a = NULL;
	b = NULL;
	if (ac < 2)
		return (1);
	init_and_parse(&a, ac, av);
	if (!is_sorted(a))
	{
		len = stack_len(a);
		if (len == 2)
			sa(&a);
		else if (len == 3)
			sort_three(&a);
		else
			sort_many(&a, &b);
	}
	free_stack(&a);
	return (0);
}
