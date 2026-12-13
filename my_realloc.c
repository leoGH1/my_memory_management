/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_realloc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:07:24 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/13 13:07:24 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "my_memory_management.h"

static void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((unsigned char *)dest)[i] = ((const unsigned char *)src)[i];
		i++;
	}
	return (dest);
}

void	*my_realloc(void *ptr, size_t new_size)
{
	t_membl	*membl;
	void	*new_alloc;
	size_t	size;

	if (!ptr)
		return (my_malloc(new_size));
	if (new_size == 0)
	{
		my_free(ptr);
		return (NULL);
	}
	membl = (t_membl *)ptr - 1;
	size = membl->size;
	if (size > new_size)
		size = new_size;
	new_alloc = my_malloc(new_size);
	if (!new_alloc)
		return (NULL);
	ft_memcpy(new_alloc, ptr, size);
	my_free(ptr);
	return (new_alloc);
}
