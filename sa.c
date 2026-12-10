/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:34:00 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/10 16:15:35 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stddef.h>

void	sa(t_node **stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	third = second->next;
	first->next = third;
	second->next = first;
	*stack = second;
	return ;
}

void	ra(t_node **stack)
{
	t_node	*last;
	t_node	*temp;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = *stack;
	temp = *stack;
	while (temp->next != NULL)
	{
		temp = temp->next;
	}
	temp->next = last;
	*stack = (*stack)->next;
	last->next = NULL;
	return;
}

#include <stdio.h>
#include <unistd.h>

void	print_stack(t_node *stack)
{
	while (stack)
	{
		printf("[%d] -> ", stack->value);
		stack = stack->next;
	}
	printf("NULL\n");
}

int	main(void)
{
	t_node n1 = {5, NULL};
	t_node n2 = {3, NULL};
	t_node n3 = {8, NULL};
	t_node *stack_a;

	n1.next = &n2;
	n2.next = &n3;
	stack_a = &n1;

	printf("Avant ra :\n");
	print_stack(stack_a);

	ra(&stack_a);

	printf("Apres ra :\n");
	print_stack(stack_a);

	return (0);
}