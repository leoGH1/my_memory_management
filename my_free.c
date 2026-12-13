/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_free.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:06:53 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/13 13:06:53 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "my_memory_management.h"

void	my_free(void *ptr)
{
	t_membl	*membl;

	if (!ptr)
		return ;
	membl = (t_membl *)ptr - 1;
	membl->freed = true;
}
