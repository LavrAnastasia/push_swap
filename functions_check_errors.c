/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   functions_check_errors.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alavrukh <alavrukh@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 13:18:14 by alavrukh          #+#    #+#             */
/*   Updated: 2025/07/26 17:22:20 by alavrukh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_digit(int c)
{
	return (c >= '0' && c <= '9');
}

int	syntax_bugs(char *str)
{
	size_t	i;

	i = 0;
	if (str[i] != '-' && str[i] != '+' && !is_digit(str[i]))
		return (1);
	else if (str[i] == '-' || str[i] == '+')
		i++;
	if (!is_digit(str[i]))
		return (1);
	while (str[i])
	{
		if (!is_digit(str[i]))
			return (1);
		i++;
	}
	return (0);
}

int	check_dublicate(t_stack *a, int num)
{
	if (!a)
		return (0);
	while (a)
	{
		if (a->data == num)
			return (1);
		a = a->next_node;
	}
	return (0);
}

int	ft_atoi_l(const char *str, t_stack **a, char **av, int should_free)
{
	int		i;
	int		sign;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		if ((result > INT_MAX && sign == 1) || (result > (long)INT_MAX + 1
				&& sign == -1))
			free_errors(a, av, should_free);
		i++;
	}
	return (result * sign);
}
