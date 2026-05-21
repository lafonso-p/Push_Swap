# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/28 20:29:17 by lafonso-          #+#    #+#              #
#    Updated: 2026/02/11 11:02:21 by lafonso-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME				= push_swap

BONUS_NAME			= checker

# Compiler and CFlags
CC					=	cc
CFLAGS				=	-Wall -Werror -Wextra -g
RM					=	rm -f

# Directories
LIBFT				=	./libft/libft.a
INC					=	-Ipush_swap_mandatory/ -Ipush_swap_mandatory/libft/inc
SRC_DIR				=	mandatory/src/
OBJ_DIR				=	mandatory/obj/
BONUS_INC			=	-Ichecker_bonus -Ipush_swap_mandatory/ -Ipush_swap_mandatory/libft/inc
BONUS_DIR			=	bonus/src/
BONUS_OBJ_DIR		=	bonus/obj/

# Source files
PUSH_SWAP_SRC		=	$(SRC_DIR)comand_push.c \
						$(SRC_DIR)comand_reverse_rotate.c \
						$(SRC_DIR)comand_rotate.c \
						$(SRC_DIR)comand_swap.c \
						$(SRC_DIR)sort_stacks.c \
						$(SRC_DIR)sort_three.c \
						$(SRC_DIR)errors.c \
						$(SRC_DIR)push_swap.c \
						$(SRC_DIR)stack_utils.c \
						$(SRC_DIR)start_a_to_b.c \
						$(SRC_DIR)start_b_to_a.c \
						$(SRC_DIR)start_stack.c

# Bonus souce files
BONUS_SRC			=	$(BONUS_DIR)checker_bonus.c \
						$(BONUS_DIR)checker_utils_bonus.c \
						$(BONUS_DIR)comand_push_bonus.c \
						$(BONUS_DIR)comand_reverse_rotate_bonus.c \
						$(BONUS_DIR)comand_rotate_bonus.c \
						$(BONUS_DIR)comand_swap_bonus.c \
						$(BONUS_DIR)errors_bonus.c \
						$(BONUS_DIR)stack_utils_bonus.c \
						$(BONUS_DIR)start_stack_bonus.c

# Apply the pattern substitution to each source file in SRC and produce a corresponding list of object files in the OBJ_DIR
OBJ					= $(patsubst $(SRC_DIR)%.c,$(OBJ_DIR)%.o,$(PUSH_SWAP_SRC))
BONUS_OBJ			= $(patsubst $(BONUS_DIR)%.c,$(BONUS_OBJ_DIR)%.o,$(BONUS_SRC))

all: 			$(NAME)

$(LIBFT):
	@make -C ./libft

$(NAME):		$(OBJ) $(LIBFT)
				@$(CC) $(CFLAGS) $(OBJ) $(LIBFT) $(INC) -o $(NAME)

$(OBJ_DIR)%.o: $(SRC_DIR)%.c
		 @mkdir -p $(@D)
		 @$(CC) $(CFLAGS) $(INC) -c $< -o $@

$(BONUS_OBJ_DIR)%.o: $(BONUS_DIR)%.c
	@mkdir -p $(@D)
	@$(CC) $(CFLAGS) $(BONUS_INC) -c $< -o $@

# O checker (BONUS_NAME) deve ser linkado apenas com os objetos do Bonus e a libft
$(BONUS_NAME):	$(BONUS_OBJ) $(LIBFT)
				@$(CC) $(CFLAGS) $(BONUS_OBJ) $(LIBFT) $(BONUS_INC) -o $(BONUS_NAME)

# O alvo bonus compila ambos, mas cada um separado
bonus: all $(BONUS_NAME)

clean:
	@$(RM) -r $(OBJ_DIR)
	@$(RM) -r bonus/obj
	@make clean -C ./libft

fclean: clean
	@$(RM) $(NAME)
	@$(RM) $(BONUS_NAME)
	@make fclean -C ./libft

re:		 fclean all

.PHONY: all clean fclean re bonus
