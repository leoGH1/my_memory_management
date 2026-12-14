/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_malloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:53:05 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/13 12:53:05 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "my_memory_management.h"

static size_t	padding_count(size_t size)
{
	if (size % 16 == 0)
		return (0);
	return (16 - (size % 16));
}

static t_membl	*create_membl(t_membl **last, size_t to_alloc)
{
	t_membl	*ptr;

	ptr = sbrk(to_alloc);
	if (ptr == (void *)-1)
		return (NULL);
	ptr->freed = FALSE;
	ptr->size = to_alloc - sizeof(t_membl);
	ptr->next = NULL;
	ptr->prev = *last;
	if (*last)
		(*last)->next = ptr;
	*last = ptr;
	return (ptr);
}

static t_membl	*find_free_membl(t_membl *last, size_t size)
{
	t_membl	*current;

	current = last;
	while (current)
	{
		if (current->size >= size && current->freed == TRUE)
			return (current);
		current = current->prev;
	}
	return (NULL);
}

void	*my_malloc(size_t size)
{
	static t_membl	*last;
	t_membl			*ptr;
	size_t			to_alloc;

	if (size == 0)
		return (NULL);
	to_alloc = size + sizeof(t_membl) + padding_count(size);
	if (to_alloc > INTPTR_MAX)
		return (NULL);
	if (sizeof(t_membl) % 16 != 0)
		return (NULL);
	if ((uintptr_t)sbrk(0) % 16 != 0)
		return (NULL);
	ptr = find_free_membl(last, size);
	if (ptr)
	{
		ptr->freed = FALSE;
		return (ptr + 1);
	}
	ptr = create_membl(&last, to_alloc);
	if (!ptr)
		return (NULL);
	return (ptr + 1);
}
