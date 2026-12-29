NAME    = libft.a
CC        = cc
CFLAGS    = -Wall -Wextra -Werror

SRCS = ft_lstnew.c ft_lstadd_front.c ft_lstsize.c \
       ft_lstadd_back.c ft_lstdelone.c ft_lstclear.c \
       ft_lstiter.c ft_split.c ft_strcmp.c ft_atoi.c \
       ft_split.c ft_lstlast.c

OBJS    = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

clean: 
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re