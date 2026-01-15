/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfarhat <dfarhat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:46:45 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/15 15:31:48 by dfarhat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include <stdio.h>

static void	init_data(t_data *data)
{
	data->a = stack_init();
	data->b = stack_init();
	data->strategy = ADAPTIVE;
	data->bench_mode = 0;
	data->disorder = 0.0;
	data->stats.sa = 0;
	data->stats.sb = 0;
	data->stats.ss = 0;
	data->stats.pa = 0;
	data->stats.pb = 0;
	data->stats.ra = 0;
	data->stats.rb = 0;
	data->stats.rr = 0;
	data->stats.rra = 0;
	data->stats.rrb = 0;
	data->stats.rrr = 0;
	data->stats.total = 0;
}

static void	cleanup(t_data *data)
{
	stack_free(data->a);
	stack_free(data->b);
}

static void	execute_sort(t_data *data)
{
	if (data->a->size <= 1 || stack_is_sorted(data->a))
		return ;
	data->disorder = compute_disorder(data->a);
	assign_indexes(data->a);
	if (data->strategy == SIMPLE)
		sort_simple(data);
	else if (data->strategy == MEDIUM)
		sort_medium(data);
	else if (data->strategy == COMPLEX)
		sort_complex(data);
	else
		sort_adaptive(data);
}

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc < 2)
		return (0);
	init_data(&data);
	if (!parse_args(argc, argv, &data))
	{
		ft_putstr_fd("Error\n", 2);
		cleanup(&data);
		return (1);
	}
	execute_sort(&data);
	if (data.bench_mode)
		print_benchmark(&data);
	cleanup(&data);
	return (0);
}
