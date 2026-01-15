/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 08:56:13 by mdaakour          #+#    #+#             */
/*   Updated: 2026/01/05 08:56:26 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// we initialize the stack
t_stack	*stack_init(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->top = NULL;
	stack->size = 0;
	return (stack);
}

// push a value into the stack
void	stack_push(t_stack *stack, int value)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return ;
	new->value = value;
	new->index = 0;
	new->next = stack->top;
	new->prev = NULL;
	if (stack->top)
		stack->top->prev = new;
	stack->top = new;
	stack->size++;
}

// to remove the node on top and return the value of the deleted node
int	stack_pop(t_stack *stack)
{
	t_node	*tmp;
	int		value;

	if (!stack->top)
		return (0);
	tmp = stack->top;
	value = tmp->value;
	stack->top = tmp->next;
	if (stack->top)
		stack->top->prev = NULL;
	free(tmp);
	stack->size--;
	return (value);
}

// to free all the stack
void	stack_free(t_stack *stack)
{
	t_node	*tmp;

	if (!stack)
		return ;
	while (stack->top)
	{
		tmp = stack->top;
		stack->top = stack->top->next;
		free(tmp);
	}
	free(stack);
}

// to check if the stack is sorted
int	stack_is_sorted(t_stack *stack)
{
	t_node	*current;

	if (!stack || !stack->top)
		return (1);
	current = stack->top;
	while (current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}
