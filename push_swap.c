/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:24:40 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/11 18:35:51 by rpaganon         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "flags.h"
#include <stdio.h>
#include "push_swap.h"

t_node *av_to_nodes(char **str)
{
	int		i;
	t_node	*stack;

	i = 0;
	stack = new_node(ft_atoi(str[i]));
	if (!stack)
		return (NULL);
	i++;
	while(str[i])
	{
		ft_lstadd_back(&stack, ft_atoi(str[i]));
		i++;
	}
	return (stack);
}

int	main(int ac, char **av)
{
	t_node	*stack;
	t_algo algos[] = {
		{"--simple", NULL},
		{"--medium", NULL},
		{"--complex", NULL},
		{"--adaptive", NULL},
		{NULL, NULL}};
	printf("%d", check_flags(av[1], algos));
	stack = av_to_nodes(&av[2]);
}