NAME			=	printf

CC				=	cc
CFLAGS			=	-Wall -Wextra -Werror
IFLAGS			=	-I includes

LIBFT_DIR		=	libft
LIBFT			=	$(LIBFT_DIR)/libft.a

SRC				=	main.c src/ft_printf.c src/dispatch_table.c
OBJS			=	$(SRC:.c=.o)

all: $(LIBFT) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(IFLAGS) -o $(NAME) $(OBJS) $(LIBFT)

%.o: %.c
	$(CC) $(CFLAGS) $(IFLAGS) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -f $(OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
