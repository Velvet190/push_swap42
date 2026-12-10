/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_b.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:34:00 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/10 16:37:40 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stddef.h>
#include <stdio.h>
#include <unistd.h>

void	sb(t_node **stack)
{
	sa(stack);
	return ;
}

void	rb(t_node **stack)
{
	ra(stack);
	return ;
}

void	rrb(t_node **stack)
{
	rra(stack);
	return ;
}

/*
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
	t_node	n1;
	t_node	n2;
	t_node	n3;
	t_node	*stack_b;

	n1.value = 5;
	n1.next = &n2;
	n2.value = 3;
	n2.next = &n3;
	n3.value = 8;
	n3.next = NULL;
	stack_b = &n1;
	printf("Avant rb :\n");
	print_stack(stack_b);
	sb(&stack_b);
	printf("Apres rb :\n");
	print_stack(stack_b);
	return (0);
}
*/