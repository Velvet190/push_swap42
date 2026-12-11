/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:23:26 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/11 13:08:18 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}					t_node;

void				swap(t_node **stack);
void				rotate(t_node **stack);
void				reverse_rotate(t_node **stack);
int					ft_putstr(char *str, int fd);

#endif