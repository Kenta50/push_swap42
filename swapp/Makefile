NAME		= push_swap
BONUS_NAME	= checker

CC 			= cc
CFLAGS 		= -Wall -Werror -Wextra

AR 			= ar
ARFLAGS		= rcs

RM			= rm -rf

HEADER_DIR			= ./include
SRC_DIR		  	  	= src
SRC_LIBFT_DIR 	  	= src_libft
SRC_FT_PRINTF_DIR 	= src_ft_printf
SRC_GNL_DIR		  	= src_gnl

COMMON_SRCS	= 	$(SRC_DIR)/ps_abs.c \
  			  	$(SRC_DIR)/ps_app.c \
			  	$(SRC_DIR)/ps_args_parse.c \
			  	$(SRC_DIR)/ps_args_validation.c \
			  	$(SRC_DIR)/ps_bench.c \
			  	$(SRC_DIR)/ps_bench_print.c \
			  	$(SRC_DIR)/ps_bounds.c \
			  	$(SRC_DIR)/ps_chunk_sort.c \
			  	$(SRC_DIR)/ps_data.c \
			  	$(SRC_DIR)/ps_get_disorder_index.c \
			  	$(SRC_DIR)/ps_get_max_val.c \
			  	$(SRC_DIR)/ps_get_min_val.c \
			  	$(SRC_DIR)/ps_move_both_stacks.c \
			  	$(SRC_DIR)/ps_move_val_to_top_by_cost.c \
			  	$(SRC_DIR)/ps_op_base.c \
			  	$(SRC_DIR)/ps_op_exec.c \
			  	$(SRC_DIR)/ps_op_push.c \
			  	$(SRC_DIR)/ps_op_rev_rotate.c \
			  	$(SRC_DIR)/ps_op_rotate.c \
			  	$(SRC_DIR)/ps_op_swap.c \
			  	$(SRC_DIR)/ps_range.c \
			  	$(SRC_DIR)/ps_ranges.c \
			  	$(SRC_DIR)/ps_selection_sort.c \
			  	$(SRC_DIR)/ps_set_val_move_cost.c \
			  	$(SRC_DIR)/ps_sort_2_3_vals.c \
			  	$(SRC_DIR)/ps_sort_4_vals.c \
			  	$(SRC_DIR)/ps_sort_5_vals.c \
			  	$(SRC_DIR)/ps_sort_common_cases.c \
			  	$(SRC_DIR)/ps_sqrt.c \
			  	$(SRC_DIR)/ps_stack_add_arg.c \
			  	$(SRC_DIR)/ps_stack_add_splitted_args.c \
			  	$(SRC_DIR)/ps_stack.c \
			  	$(SRC_DIR)/ps_stack_update_top.c \
			  	$(SRC_DIR)/ps_stack_val.c \
			  	$(SRC_DIR)/ps_strategy.c \
			  	$(SRC_DIR)/ps_strcmp.c \
			  	$(SRC_DIR)/ps_turk_sort.c \
			  	$(SRC_LIBFT_DIR)/ft_atoi.c \
			  	$(SRC_LIBFT_DIR)/ft_isdigit.c \
			  	$(SRC_LIBFT_DIR)/ft_itoa.c \
			  	$(SRC_LIBFT_DIR)/ft_memcpy.c \
			  	$(SRC_LIBFT_DIR)/ft_split.c \
			  	$(SRC_LIBFT_DIR)/ft_strchr.c \
			  	$(SRC_LIBFT_DIR)/ft_strlen.c \
			  	$(SRC_LIBFT_DIR)/ft_strncmp.c \
			  	$(SRC_LIBFT_DIR)/ft_strrchr.c \
			  	$(SRC_LIBFT_DIR)/ft_toupper.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_flag_new_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_fprintf.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_get_flag_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_htoa_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_is_flag_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_is_specifier.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_itoa_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_parse_flag_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_print_arg_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_print_arg.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_printf_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_print_flag_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_printf_return.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putchar_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putchar.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putchar_formatted_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_puthex_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_puthex.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putnbr_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putnbr.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putnbr_formatted_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putstr_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putstr.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putstr_formatted_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putuint_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_putuint.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_repeatchar_bonus.c \
			  	$(SRC_FT_PRINTF_DIR)/ft_utoa_bonus.c

PS_SRCS		= 	$(SRC_DIR)/ps_push_swap.c
BONUS_SRCS	= 	$(SRC_DIR)/ps_checker.c \
			  	$(SRC_GNL_DIR)/get_next_line.c \
			  	$(SRC_GNL_DIR)/get_next_line_utils.c

COMMON_OBJS	= 	$(COMMON_SRCS:.c=.o)
PS_OBJS		= 	$(PS_SRCS:.c=.o)
BONUS_OBJS	= 	$(BONUS_SRCS:.c=.o)
ALL_OBJS	= 	$(COMMON_OBJS) $(PS_OBJS) $(BONUS_OBJS)

all: $(NAME)

%.o: %.c $(HEADER_DIR) Makefile
	$(CC) -g $(CFLAGS) -I$(HEADER_DIR) -c $< -o $@

$(NAME): $(COMMON_OBJS) $(PS_OBJS)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(PS_OBJS) -o $(NAME)

bonus:	$(COMMON_OBJS) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(BONUS_OBJS) -o $(BONUS_NAME)

clean:
	$(RM) $(ALL_OBJS)

fclean: clean
	$(RM) $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re