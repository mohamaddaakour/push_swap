/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 09:04:48 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/05 09:06:28 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// these 2 functions for parsing
static int	parse_values(int argc, char **argv, int start, int **values)
{
	int	i;
	int	count;
	int	error;

	*values = malloc(sizeof(int) * (argc - start));
	if (!*values)
		return (0);
	i = start;
	count = 0;
	while (i < argc)
	{
		(*values)[count] = ft_atoi(argv[i], &error);
		if (error)
		{
			free(*values);
			return (0);
		}
		count++;
		i++;
	}
	return (count);
}

int	parse_args(int argc, char **argv, t_data *data)
{
	int	i;
	int	*values;
	int	count;

	i = 1;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!parse_strategy(argv[i], data))
			return (0);
		i++;
	}
	count = parse_values(argc, argv, i, &values);
	if (count == 0)
		return (0);
	i = count - 1;
	while (i >= 0)
	{
		if (is_duplicate(data->a, values[i]))
			return (free(values), 0);
		stack_push(data->a, values[i]);
		i--;
	}
	free(values);
	return (1);
}

// to check if there are duplicates
int	is_duplicate(t_stack *stack, int value)
{
	t_node	*current;

	current = stack->top;
	while (current)
	{
		if (current->value == value)
			return (1);
		current = current->next;
	}
	return (0);
}

static const char	*skip_whitespace_and_sign(const char *str, int *sign)
{
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			*sign = -1;
		str++;
	}
	return (str);
}

int	ft_atoi(const char *str, int *error)
{
	long	result;
	int		sign;

	result = 0;
	sign = 1;
	*error = 0;
	str = skip_whitespace_and_sign(str, &sign);
	if (!(*str >= '0' && *str <= '9'))
		return (*error = 1, 0);
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		if ((sign == 1 && result > INT_MAX)
			|| (sign == -1 && result > (long)INT_MAX + 1))
			return (*error = 1, 0);
		str++;
	}
	if (*str != '\0')
		return (*error = 1, 0);
	return (result * sign);
}
