/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_malloc.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lediogo <lediogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:53:20 by lediogo           #+#    #+#             */
/*   Updated: 2026/12/13 12:53:20 by lediogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MY_MEMORY_MANAGEMENT_H
# define MY_MEMORY_MANAGEMENT_H

# include <sys/mman.h>
# include <unistd.h>
# include <errno.h>
# include <stdint.h>

void	*my_malloc(size_t size);
void	my_free(void *ptr);
void	*my_realloc(void *ptr, size_t new_size);
void	*my_calloc(size_t nmemb, size_t size);

typedef enum e_bool
{
	FALSE,
	TRUE
}			t_bool;

typedef struct s_membl
{
	size_t			size;
	t_bool			freed;
	struct s_membl	*next;
	struct s_membl	*prev;
}				t_membl;

#endif
