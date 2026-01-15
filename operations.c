/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:47:41 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/05 08:47:42 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// swap top elements of stack a
void	sa(t_data *data, int print)
{
	int	tmp;

	if (data->a->size < 2)
		return ;
	tmp = data->a->top->value;
	data->a->top->value = data->a->top->next->value;
	data->a->top->next->value = tmp;
	tmp = data->a->top->index;
	data->a->top->index = data->a->top->next->index;
	data->a->top->next->index = tmp;
	if (print)
		ft_putstr_fd("sa\n", 1);
	data->stats.sa++;
	data->stats.total++;
}

// same of sa but for stack b
void	sb(t_data *data, int print)
{
	int	tmp;

	if (data->b->size < 2)
		return ;
	tmp = data->b->top->value;
	data->b->top->value = data->b->top->next->value;
	data->b->top->next->value = tmp;
	tmp = data->b->top->index;
	data->b->top->index = data->b->top->next->index;
	data->b->top->next->index = tmp;
	if (print)
		ft_putstr_fd("sb\n", 1);
	data->stats.sb++;
	data->stats.total++;
}

// here we did swap a and swap b
void	ss(t_data *data, int print)
{
	sa(data, 0);
	sb(data, 0);
	if (print)
		ft_putstr_fd("ss\n", 1);
	data->stats.ss++;
	data->stats.total++;
}

// push the top of b to a
void	pa(t_data *data, int print)
{
	int	value;
	int	index;

	if (data->b->size == 0)
		return ;
	value = data->b->top->value;
	index = data->b->top->index;
	stack_pop(data->b);
	stack_push(data->a, value);
	data->a->top->index = index;
	if (print)
		ft_putstr_fd("pa\n", 1);
	data->stats.pa++;
	data->stats.total++;
}

// push the top of a to b
void	pb(t_data *data, int print)
{
	int	value;
	int	index;

	if (data->a->size == 0)
		return ;
	value = data->a->top->value;
	index = data->a->top->index;
	stack_pop(data->a);
	stack_push(data->b, value);
	data->b->top->index = index;
	if (print)
		ft_putstr_fd("pb\n", 1);
	data->stats.pb++;
	data->stats.total++;
}
