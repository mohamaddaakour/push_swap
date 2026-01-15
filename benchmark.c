/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfarhat <dfarhat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:43:56 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/15 15:31:20 by dfarhat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static const char	*get_strategy_name(t_data *data)
{
	if (data->strategy == SIMPLE)
		return ("Simple / O(n²)");
	else if (data->strategy == MEDIUM)
		return ("Medium / O(n√n)");
	else if (data->strategy == COMPLEX)
		return ("Complex / O(n log n)");
	if (data->disorder < 0.2)
		return ("Adaptive / O(n)");
	else if (data->disorder < 0.5)
		return ("Adaptive / O(n√n)");
	return ("Adaptive / O(n log n)");
}

static void	print_disorder(t_data *data)
{
	int	whole;
	int	decimal;

	whole = (int)(data->disorder * 100);
	decimal = (int)((data->disorder * 10000)) - (whole * 100);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(whole, 2);
	ft_putstr_fd(".", 2);
	if (decimal < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(decimal, 2);
	ft_putstr_fd("\n", 2);
}

static void	print_operations(t_stats *stats)
{
	ft_putstr_fd("\n[bench] sa: ", 2);
	ft_putnbr_fd(stats->sa, 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(stats->sb, 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(stats->ss, 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(stats->pa, 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(stats->pb, 2);
	ft_putstr_fd("\n[bench] ra: ", 2);
	ft_putnbr_fd(stats->ra, 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(stats->rb, 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(stats->rr, 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(stats->rra, 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(stats->rrb, 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(stats->rrr, 2);
	ft_putstr_fd("\n", 2);
}

void	print_benchmark(t_data *data)
{
	print_disorder(data);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd((char *)get_strategy_name(data), 2);
	ft_putstr_fd("\n[bench] total_ops: ", 2);
	ft_putnbr_fd(data->stats.total, 2);
	print_operations(&data->stats);
}
