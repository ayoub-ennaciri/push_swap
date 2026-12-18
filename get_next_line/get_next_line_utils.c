/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 11:15:23 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/18 12:01:37 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	clean(t_glist **head)
{
	t_glist	*tmp;

	tmp = NULL;
	while (*head && (*head)->cur == (*head)->buff + (*head)->r_byts)
	{
		tmp = (*head)->next;
		free(*head);
		*head = tmp;
		if (*head)
			(*head)->tail = tmp;
	}
}

t_glist	*ls_new(t_glist *head, int fd)
{
	t_glist	*node;
	int		r_byts;

	node = malloc(sizeof(t_glist));
	if (!node)
		return (NULL);
	r_byts = read(fd, node->buff, BUFFER_SIZE);
	if (r_byts <= 0)
		return (free(node), NULL);
	node->r_byts = r_byts;
	node->cur = node->buff;
	node->pos = node->buff;
	node->next = NULL;
	if (!head)
		node->tail = node;
	else
		node->tail = head;
	return (node);
}

t_glist	*add_back(t_glist *head, int fd)
{
	t_glist	*node;

	node = ls_new(head, fd);
	head->tail->next = node;
	head->tail = node;
	if (!head->next)
		return (NULL);
	return (head->next);
}

int	find_nl(t_glist *node)
{
	if (!node)
		return (1);
	while (node->cur < node->buff + node->r_byts)
	{
		if (*node->cur == '\n')
			return (node->cur++ - node->buff);
		node->cur++;
	}
	return (-1);
}
