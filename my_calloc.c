/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:03:28 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/13 13:03:28 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "my_memory_management.h"

void	*my_calloc(size_t nmemb, size_t size)
{
	unsigned char	*allocated;
	size_t			max;
	size_t			i;

	max = (size_t) - 1;
	if (size != 0 && nmemb > max / size)
		return (NULL);
	allocated = my_malloc(nmemb * size);
	if (!allocated)
		return (NULL);
	i = 0;
	while (i < nmemb * size)
	{
		allocated[i] = 0;
		i++;
	}
	return (allocated);
}
