NAME = my_memory_management.a

FLAGS = -Wall -Wextra -Werror

SRCS = my_malloc.c my_calloc.c my_free.c my_realloc.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c my_memory_management.h
	cc $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re