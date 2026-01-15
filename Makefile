NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c \
       stack.c \
       operations.c \
       operations2.c \
       operations3.c\
       parsing.c \
       parsing2.c\
       indexing.c \
       disorder.c \
       sort_simple.c \
       sort_medium.c\
       sort_complex.c\
       sort_adaptive.c\
       utils.c \
       benchmark.c

# This line transforms all .c files into .o files
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

# This is a generic rule describing how to compile any .c file into .o
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
