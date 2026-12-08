/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:37:28 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/08 19:38:21 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "../push_swap.h"

int	is_flag(int *array_slot, char *arg)
{
	char	*new;

	new = ft_strtrim(arg, " \t\n\r\v\f");
	if (!ft_strncmp("--adaptive", new, 10))
		return (*array_slot = adaptive);
	else if (!ft_strncmp("--simple", new, 9))
		return (*array_slot = simple);
	else if (!ft_strncmp("--medium", new, 9))
		return (*array_slot = medium);
	else if (!ft_strncmp("--complex", new, 9))
		return (*array_slot = complex);
	else if (!ft_strncmp("--bench", new, 8))
		return (*array_slot = bench);
	free(new);
	return (*array_slot = -1);
}
