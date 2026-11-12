NAME	= libft.a

SRCS	= ft_isalnum.c\
		  ft_isalpha.c\
		  ft_isascii.c\
		  ft_isdigit.c\
		  ft_isprint.c\
		  ft_strncmp.c\
		  ft_strchr.c\
		  ft_strlen.c\
		  ft_tolower.c\
		  ft_toupper.c\
		  ft_strrchr.c\
		  ft_memset.c\
		  ft_bzero.c\
		  ft_memmove.c\
		  ft_memcpy.c\
		  ft_memchr.c\

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c libft.h
	gcc -Wall -Wextra -Werror -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
