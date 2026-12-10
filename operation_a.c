/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_a.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:34:00 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/10 16:37:50 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stddef.h>
#include <stdio.h>
#include <unistd.h>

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
	return ;
}

void	rra(t_node **stack)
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
