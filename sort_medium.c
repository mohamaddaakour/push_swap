/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfarhat <dfarhat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:54:12 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/15 15:32:59 by dfarhat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while (i * i < n)
		i++;
	return (i);
}

static void	push_chunk(t_data *data, int chunk, int chunk_size)
{
	int	pushed;
	int	rotations;

	pushed = 0;
	rotations = 0;
	while (pushed < chunk_size && data->a->size > 0)
	{
		if (data->a->top->index >= chunk * chunk_size
			&& data->a->top->index < (chunk + 1) * chunk_size)
		{
			pb(data, 1);
			pushed++;
			rotations = 0;
			if (data->b->top->index < ((chunk * chunk_size) + (chunk_size / 2)))
				rb(data, 1);
		}
		else
		{
			ra(data, 1);
			rotations++;
			if (rotations >= data->a->size)
				break ;
		}
	}
}

static void	move_max_to_top(t_data *data)
{
	int	max_pos;

	max_pos = get_max_pos(data->b);
	if (max_pos <= data->b->size / 2)
	{
		while (max_pos > 0)
		{
			rb(data, 1);
			max_pos--;
		}
	}
	else
	{
		while (max_pos < data->b->size)
		{
			rrb(data, 1);
			max_pos++;
		}
	}
}

// chunk based sort
void	sort_medium(t_data *data)
{
	int	chunk_size;
	int	chunks;
	int	chunk;

	chunk_size = ft_sqrt(data->a->size);
	chunks = (data->a->size + chunk_size - 1) / chunk_size;
	chunk = 0;
	while (chunk < chunks)
	{
		push_chunk(data, chunk, chunk_size);
		chunk++;
	}
	while (data->b->size > 0)
	{
		move_max_to_top(data);
		pa(data, 1);
	}
}
