NAME = libftprintf.a
LIBFT_DIR = libft
LIBFT = ${LIBFT_DIR}/libft.a

CC = gcc
CFLAGS = -Wall -Wextra -Werror -I ${LIBFT_DIR}

SRCS = ft_printf.c ft_printf_utils.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

${NAME}: ${LIBFT} ${OBJS}
	cp ${LIBFT} ${NAME}
	ar rcs ${NAME} ${OBJS}

${LIBFT}:
	$(MAKE) -C ${LIBFT_DIR}

%.o: %.c
	${CC} ${CFLAGS} -c $< -o $@

clean:
	rm -f ${OBJS}
	$(MAKE) -C ${LIBFT_DIR} clean

fclean: clean
	rm -f ${NAME}
	$(MAKE) -C ${LIBFT_DIR} fclean

re: fclean all

.PHONY: all clean fclean re
