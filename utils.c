/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:56:45 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/05 08:56:45 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// regular putstr function
void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
}

// regular putnbr function
void	ft_putnbr_fd(int n, int fd)
{
	char	c;

	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	c = (n % 10) + '0';
	write(fd, &c, 1);
}

// to get the minimun number position
int	get_min_pos(t_stack *stack)
{
	t_node	*current;
	int		min;
	int		min_pos;
	int		i;

	if (!stack || !stack->top)
		return (0);
	current = stack->top;
	min = current->value;
	min_pos = 0;
	i = 0;
	while (current)
	{
		if (current->value < min)
		{
			min = current->value;
			min_pos = i;
		}
		current = current->next;
		i++;
	}
	return (min_pos);
}

// to get the max number position
int	get_max_pos(t_stack *stack)
{
	t_node	*current;
	int		max;
	int		max_pos;
	int		i;

	if (!stack || !stack->top)
		return (0);
	current = stack->top;
	max = current->value;
	max_pos = 0;
	i = 0;
	while (current)
	{
		if (current->value > max)
		{
			max = current->value;
			max_pos = i;
		}
		current = current->next;
		i++;
	}
	return (max_pos);
}

// to get a node in specific position
t_node	*get_node_at(t_stack *stack, int pos)
{
	t_node	*current;
	int		i;

	current = stack->top;
	i = 0;
	while (current && i < pos)
	{
		current = current->next;
		i++;
	}
	return (current);
}
