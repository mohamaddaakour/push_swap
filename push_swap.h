/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dfarhat <dfarhat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:52:28 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/15 15:32:05 by dfarhat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

// structure of a node
typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

// structure of a stack
typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

// structure of all operations
typedef struct s_stats
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
}	t_stats;

// enum for strategies
typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

// structure for stack data
typedef struct s_data
{
	t_stack		*a;
	t_stack		*b;
	t_stats		stats;
	t_strategy	strategy;
	int			bench_mode;
	double		disorder;
}	t_data;

// stack operations
t_stack		*stack_init(void);
void		stack_push(t_stack *stack, int value);
int			stack_pop(t_stack *stack);
void		stack_free(t_stack *stack);
int			stack_is_sorted(t_stack *stack);

// push_swap operations
void		sa(t_data *data, int print);
void		sb(t_data *data, int print);
void		ss(t_data *data, int print);
void		pa(t_data *data, int print);
void		pb(t_data *data, int print);
void		ra(t_data *data, int print);
void		rb(t_data *data, int print);
void		rr(t_data *data, int print);
void		rra(t_data *data, int print);
void		rrb(t_data *data, int print);
void		rrr(t_data *data, int print);

// parsing
int			parse_args(int argc, char **argv, t_data *data);
int			ft_atoi(const char *str, int *error);
int			is_duplicate(t_stack *stack, int value);

// Indexing
void		assign_indexes(t_stack *stack);

// disorder calculation
double		compute_disorder(t_stack *stack);

// Sorting strategies
void		sort_simple(t_data *data);
void		sort_medium(t_data *data);
void		sort_complex(t_data *data);
void		sort_adaptive(t_data *data);

// Utils
void		ft_putstr_fd(char *s, int fd);
void		ft_putnbr_fd(int n, int fd);
int			get_min_pos(t_stack *stack);
int			get_max_pos(t_stack *stack);
t_node		*get_node_at(t_stack *stack, int pos);

// Benchmark
void		print_benchmark(t_data *data);

int			parse_strategy(char *arg, t_data *data);

#endif
