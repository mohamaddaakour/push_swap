/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:53:41 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/05 08:53:42 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_data *data)
{
	if (data -> disorder < 0.2)
		sort_simple(data);
	else if (data -> disorder >= 0.2 && data -> disorder < 0.5)
		sort_medium(data);
	else
		sort_complex(data);
}
