/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:35:00 by rpaganon          #+#    #+#             */
/*   Updated: 2026/12/11 15:35:22 by rpaganon         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FLAGS_H
# define FLAGS_H

typedef struct s_algo
{
	char	*flag;
	int     (*execute)(char *arg);
}	t_algo;

int	check_flags(char *flag, t_algo *algos);

#endif