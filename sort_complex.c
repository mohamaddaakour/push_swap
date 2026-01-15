/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:54:03 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/05 08:54:04 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(t_stack *stack)
{
	int	max;
	int	bits;

	max = stack->size - 1;
	bits = 0;
	while (max > 0)
	{
		max >>= 1;
		bits++;
	}
	return (bits);
}

// binary radix sort
void	sort_complex(t_data *data)
{
	int	max_bits;
	int	bit;
	int	size;
	int	i;

	max_bits = get_max_bits(data->a);
	bit = 0;
	while (bit < max_bits)
	{
		size = data->a->size;
		i = 0;
		while (i < size)
		{
			if (((data->a->top->index >> bit) & 1) == 0)
				pb(data, 1);
			else
				ra(data, 1);
			i++;
		}
		while (data->b->size > 0)
			pa(data, 1);
		bit++;
	}
}
