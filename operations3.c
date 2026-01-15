/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:48:44 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/05 08:49:12 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rrr(t_data *data, int print)
{
	rra(data, 0);
	rrb(data, 0);
	if (print)
		ft_putstr_fd("rrr\n", 1);
	data->stats.rrr++;
	data->stats.total++;
}
