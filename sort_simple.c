/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:55:16 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/05 08:55:33 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include <stdio.h>

static void	sort_three(t_data *data)
{
	int	a;
	int	b;
	int	c;

	if (data->a->size != 3)
		return ;
	a = data->a->top->value;
	b = data->a->top->next->value;
	c = data->a->top->next->next->value;
	if (a > b && b < c && a < c)
		sa(data, 1);
	else if (a > b && b > c)
	{
		sa(data, 1);
		rra(data, 1);
	}
	else if (a > b && b < c && a > c)
		ra(data, 1);
	else if (a < b && b > c && a < c)
	{
		sa(data, 1);
		ra(data, 1);
	}
	else if (a < b && b > c && a > c)
		rra(data, 1);
}

static void	move_min_to_top(t_data *data)
{
	int	min_pos;
	int	rotations;

	min_pos = get_min_pos(data->a);
	if (min_pos <= data->a->size / 2)
	{
		rotations = min_pos;
		while (rotations--)
			ra(data, 1);
	}
	else
	{
		rotations = data->a->size - min_pos;
		while (rotations--)
			rra(data, 1);
	}
}

// selection sort
void	sort_simple(t_data *data)
{
	if (data->a->size == 2)
	{
		if (data->a->top->value > data->a->top->next->value)
			sa(data, 1);
		return ;
	}
	if (data->a->size == 3)
	{
		sort_three(data);
		return ;
	}
	while (data->a->size > 3)
	{
		move_min_to_top(data);
		pb(data, 1);
	}
	sort_three(data);
	while (data->b->size > 0)
		pa(data, 1);
}
