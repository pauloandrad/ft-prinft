NAME			=	libftprintf.a

CC				=	cc
CFLAGS			=	-Wall -Wextra -Werror
IFLAGS			=	-I includes

LIBFT_DIR		=	libft
LIBFT			=	$(LIBFT_DIR)/libft.a

SRC				=	src/ft_printf.c src/dispatch_table.c \
					src/handler_c.c src/handler_s.c src/handler_d.c \
					src/handler_u.c src/handler_x.c src/handler_p.c \
					src/handler_percent.c

OBJS			=	$(SRC:.c=.o)

all: $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT)
	cp $(LIBFT) $(NAME)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) $(IFLAGS) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -f $(OBJS) main.o

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME) printf

re: fclean all

printf: $(NAME) main.o
	$(CC) $(CFLAGS) $(IFLAGS) -o printf main.o $(NAME)

.PHONY: all clean fclean re printf
