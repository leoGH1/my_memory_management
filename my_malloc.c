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

void	*my_malloc(size_t size)
{
	void	*ptr;

	if (size == 0)
		return (NULL);
	if (size > INTPTR_MAX)
		return (NULL);
	ptr = sbrk(size);
	if (ptr == (void *)-1)
		return (NULL);
	return (ptr);
}
