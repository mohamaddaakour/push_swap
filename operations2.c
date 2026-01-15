/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:47:56 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/05 08:49:26 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// the first element becomes the last element
void	ra(t_data *data, int print)
{
	t_node	*first;
	t_node	*last;

	if (data->a->size < 2)
		return ;
	first = data->a->top;
	data->a->top = first->next;
	data->a->top->prev = NULL;
	last = data->a->top;
	while (last->next)
		last = last->next;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	if (print)
		ft_putstr_fd("ra\n", 1);
	data->stats.ra++;
	data->stats.total++;
}

void	rb(t_data *data, int print)
{
	t_node	*first;
	t_node	*last;

	if (data->b->size < 2)
		return ;
	first = data->b->top;
	data->b->top = first->next;
	data->b->top->prev = NULL;
	last = data->b->top;
	while (last->next)
		last = last->next;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	if (print)
		ft_putstr_fd("rb\n", 1);
	data->stats.rb++;
	data->stats.total++;
}

void	rr(t_data *data, int print)
{
	ra(data, 0);
	rb(data, 0);
	if (print)
		ft_putstr_fd("rr\n", 1);
	data->stats.rr++;
	data->stats.total++;
}

// the last element becomes the first one
void	rra(t_data *data, int print)
{
	t_node	*last;
	t_node	*second_last;

	if (data->a->size < 2)
		return ;
	last = data->a->top;
	while (last->next)
		last = last->next;
	second_last = last->prev;
	second_last->next = NULL;
	last->prev = NULL;
	last->next = data->a->top;
	data->a->top->prev = last;
	data->a->top = last;
	if (print)
		ft_putstr_fd("rra\n", 1);
	data->stats.rra++;
	data->stats.total++;
}

void	rrb(t_data *data, int print)
{
	t_node	*last;
	t_node	*second_last;

	if (data->b->size < 2)
		return ;
	last = data->b->top;
	while (last->next)
		last = last->next;
	second_last = last->prev;
	second_last->next = NULL;
	last->prev = NULL;
	last->next = data->b->top;
	data->b->top->prev = last;
	data->b->top = last;
	if (print)
		ft_putstr_fd("rrb\n", 1);
	data->stats.rrb++;
	data->stats.total++;
}
