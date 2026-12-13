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

void	*my_realloc(void *ptr, size_t size, size_t new_size)
{
	void	*new_alloc;

	if (new_size == 0)
	{
		my_free(ptr);
		return (NULL);
	}
	if (size > new_size)
		size = new_size;
	new_alloc = my_malloc(new_size);
	if (!new_alloc)
		return (NULL);
	ft_memcpy(new_alloc, ptr, size);
	my_free(ptr);
	return (new_alloc);
}
