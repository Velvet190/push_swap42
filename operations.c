/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:55:40 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/11 13:59:36 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stddef.h>
#include <stdio.h>
#include <unistd.h>

void	swap(t_node **stack)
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

void	rotate(t_node **stack)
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
	return ;
}

void	reverse_rotate(t_node **stack)
{
	t_node	*second;
	t_node	*temp;
	t_node	*temp2;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	second = *stack;
	temp = *stack;
	temp2 = *stack;
	temp = temp->next;
	while (temp->next != NULL)
	{
		temp2 = temp2->next;
		temp = temp->next;
	}
	temp->next = second;
	*stack = temp;
	temp2->next = NULL;
	return ;
}

void	push(t_node **stack_a, t_node **stack_b)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (!stack_a || !stack_b || !*stack_a || !stack_b || !(*stack_a)->next || !(*stack_b)->next)
		return ;
	first = *stack;
	second = first->next;
	third = second->next;
	first->next = third;
	second->next = first;
	*stack = second;
	return ;
}