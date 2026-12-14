# My own implementation of libc's memory management functions

## Description

This project uses a *Makefile*.\
To create the `my_memory_management` archive:
```bash
$> make
```

Each functions' prototypes:
```c
void	*my_malloc(size_t size);
void	my_free(void *ptr);
void	*my_realloc(void *ptr, size_t new_size);
void	*my_calloc(size_t nmemb, size_t size);
```

# REMINDER

Do not use simultaneously any functions that is here alongside the real ones !
