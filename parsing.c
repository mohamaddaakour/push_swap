/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 09:04:09 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/05 09:09:30 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// regular strcmp
static int	ft_strcmp(const char *s1, const char *s2)
{
	while (*s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

// to get the strategy we gonna use
int	parse_strategy(char *arg, t_data *data)
{
	if (ft_strcmp(arg, "--simple") == 0)
		data->strategy = SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		data->strategy = MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		data->strategy = COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		data->strategy = ADAPTIVE;
	else if (ft_strcmp(arg, "--bench") == 0)
		data->bench_mode = 1;
	else
		return (0);
	return (1);
}
