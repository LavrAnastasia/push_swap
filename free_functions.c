/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_functions.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 16:03:14 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/27 12:51:52 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_free_split(char **res)
{
	int	i;

	i = 0;
	while (res[i])
	{
		free(res[i]);
		i++; 
	}
	free(res);
	res = NULL;
}

void	free_stack(t_stack **stack)
{
	t_stack	*current;
	t_stack	*tmp;

	if (!stack)
		return ;
	current = *stack;
	while (current)
	{
		tmp = current->next_node;
		free(current);
		current = tmp;
	}
	*stack = NULL;
}

void	free_errors(t_stack **a, char **av, int should_free_argv)
{
	if (should_free_argv)
		ft_free_split(av);
	free_stack(a);
	write(2, "Error\n", 6);
	exit(1);
}
