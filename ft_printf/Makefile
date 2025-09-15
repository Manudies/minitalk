# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mdiestre <mdiestre@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/08 13:46:53 by mdiestre          #+#    #+#              #
#    Updated: 2025/05/30 12:23:03 by mdiestre         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= libftprintf.a

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
AR			= ar rcs
RM			= rm -f

INCLUDES	= -Iinclude -Ilibft/include
SRCS_DIR	= src
BONUS_DIR	= src_bonus
OBJS_DIR	= obj
LIBFT_DIR	= libft

# Obligatoria
SRC_FILES	= \
	ft_printf.c \
	ft_print_char.c \
	ft_print_str.c \
	ft_print_int.c \
	ft_print_unsigned.c \
	ft_utoa.c \
	ft_itoa_base.c \
	ft_print_hex.c \
	ft_print_ptr.c

SRCS		= $(addprefix $(SRCS_DIR)/, $(SRC_FILES))
OBJS		= $(addprefix $(OBJS_DIR)/, $(SRC_FILES:.c=.o))

# Bonus
BONUS_FILES = \
	ft_printf_bonus.c \
	ft_parse_flags_bonus.c \
	ft_print_int_bonus.c \
	ft_print_utils_bonus.c \
	ft_parse_format_bonus.c

BONUS_SRCS	= $(addprefix $(BONUS_DIR)/, $(BONUS_FILES))
BONUS_OBJS	= $(addprefix $(OBJS_DIR)/, $(BONUS_FILES:.c=.o))

all: $(NAME)

$(NAME): $(OBJS)
	@$(MAKE) -C $(LIBFT_DIR)
	@mkdir -p $(OBJS_DIR)
	@cp $(LIBFT_DIR)/obj/*.o $(OBJS_DIR)/
	$(AR) $(NAME) $(OBJS_DIR)/*.o

bonus: $(OBJS) $(BONUS_OBJS)
	@$(MAKE) -C $(LIBFT_DIR) bonus
	@mkdir -p $(OBJS_DIR)
	@cp $(LIBFT_DIR)/obj/*.o $(OBJS_DIR)/
	$(AR) $(NAME) $(OBJS_DIR)/*.o

$(OBJS_DIR)/%.o: $(SRCS_DIR)/%.c
	@mkdir -p $(OBJS_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(OBJS_DIR)/%.o: $(BONUS_DIR)/%.c
	@mkdir -p $(OBJS_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@$(MAKE) -C $(LIBFT_DIR) clean
	$(RM) -r $(OBJS_DIR)

fclean: clean
	@$(MAKE) -C $(LIBFT_DIR) fclean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus
