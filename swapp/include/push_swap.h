/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 18:52:03 by franpena          #+#    #+#             */
/*   Updated: 2026/12/12 21:13:33 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <limits.h>
# include <stdarg.h>
# include <stdio.h>
# include "libft.h"
# include "ft_printf_bonus.h"
# include "get_next_line.h"

typedef struct s_ps_stack_val
{
	int						nbr;
	int						top_cost;
	int						move_cost;
	int						rot_both;
	size_t					ix_by_val;
	struct s_ps_stack_val	*target;
	struct s_ps_stack_val	*prev;
	struct s_ps_stack_val	*next;
}	t_ps_stack_val;
typedef struct s_ps_bounds
{
	t_ps_stack_val	*min;
	t_ps_stack_val	*max;
	t_ps_stack_val	*sec_min;
	t_ps_stack_val	*sec_max;
}	t_ps_bounds;
typedef struct s_ps_stack
{
	t_ps_stack_val	*top;
	t_ps_stack_val	*bottom;
	size_t			size;
	t_ps_bounds		*bounds;
	t_ps_stack_val	*val_less_move_cost;
}	t_ps_stack;
typedef enum e_ps_strategy
{
	PS_STRAT_INVALID = -1,
	PS_STRAT_ADAPTIVE,
	PS_STRAT_SIMPLE,
	PS_STRAT_MEDIUM,
	PS_STRAT_COMPLEX
}	t_ps_strategy;
typedef struct s_ps_bench
{
	unsigned int	total_ops;
	unsigned int	ops_counts[11];
	t_ps_strategy	strategy;
}	t_ps_bench;
typedef struct s_ps_data
{
	t_ps_stack		*stack_a;
	t_ps_stack		*stack_b;
	double			disorder;
	t_ps_strategy	strategy;
	t_ps_bench		*bench;
	unsigned char	app_checker;
	unsigned char	bench_mode;
	unsigned char	debug_mode;
	unsigned char	print_op;
}	t_ps_data;
typedef enum e_ps_op
{
	PS_OP_INVALID = -1,
	PS_OP_SA,
	PS_OP_SB,
	PS_OP_SS,
	PS_OP_PA,
	PS_OP_PB,
	PS_OP_RA,
	PS_OP_RB,
	PS_OP_RR,
	PS_OP_RRA,
	PS_OP_RRB,
	PS_OP_RRR
}	t_ps_op;
typedef struct s_ps_range_data
{
	t_ps_stack_val			*from;
	t_ps_stack_val			*to;
	size_t					start_ix;
	size_t					end_ix;
	size_t					size;
	struct s_ps_range_data	*prev;
	struct s_ps_range_data	*next;
}	t_ps_range_data;
typedef struct s_ps_ranges
{
	t_ps_range_data	*top;
	t_ps_range_data	*bottom;
	size_t			count;
	size_t			total_size;
}	t_ps_ranges;

void			ps_push_swap(t_ps_data *data);
int				ps_strcmp(char *str1, char *str2);
unsigned int	ps_abs(int nbr);
unsigned int	ps_sqrt(size_t nbr);
unsigned int	ps_get_max_nbr(unsigned int nbr, unsigned int nbr2);
int				ps_has_duplicated_values(char **args);
int				ps_is_invalid_int(char *value);
int				ps_is_invalid_number(char *str_value);
int				ps_has_invalid_args(char **args);
int				ps_args_parse(char **args, t_ps_data *data);
t_ps_stack_val	*ps_args_add_splitted(char **args, t_ps_stack *stack);
t_ps_stack_val	*ps_stack_add_arg(char *arg, t_ps_stack *stack);
//--
t_ps_data		*ps_data_new(char **args, unsigned char app_checker,
					unsigned char debug_mode);
void			ps_data_free(t_ps_data *data);
double			ps_get_disorder_index(t_ps_stack *stack);
t_ps_strategy	ps_get_strategy_by_flag(char *strategy_name);
t_ps_strategy	ps_get_strategy_by_disorder(double disorder);
char			*ps_get_strategy_name(t_ps_strategy strategy);
char			*ps_get_big_o_notation(t_ps_strategy strategy);
t_ps_bench		*ps_bench_new(void);
void			ps_bench_free(t_ps_bench *bench);
void			ps_bench_update(t_ps_bench *bench, t_ps_op op);
void			ps_bench_print(t_ps_data *data);
t_ps_stack		*ps_stack_new(void);
t_ps_stack		*ps_stack_get_by_name(t_ps_data *data, char stack_name);
t_ps_stack		*ps_stack_update_top(t_ps_stack *stack,
					t_ps_stack_val *stack_val);
t_ps_stack		*ps_stack_remove_top(t_ps_stack *stack);
void			ps_stack_free(t_ps_stack *stack);
void			ps_stack_print(t_ps_stack *stack, char stack_name,
					unsigned char print_ix_by_val);
t_ps_stack_val	*ps_stack_add_new_val(t_ps_stack *stack, int nbr);
t_ps_stack_val	*ps_stack_val_new(int nbr);
t_ps_stack_val	*ps_get_min_val(t_ps_stack *stack);
t_ps_stack_val	*ps_get_max_val(t_ps_stack *stack);
void			ps_stack_vals_free(t_ps_stack *stack);
void			ps_stack_vals_costs_to_top(t_ps_stack *stack);
//--
int				ps_op_push(t_ps_stack *from, t_ps_stack *to, char stack_name,
					unsigned char print_op);
int				ps_op_swap(t_ps_stack *stack, char stack_name,
					unsigned char print_op);
int				ps_op_swap_both(t_ps_data *data, unsigned char print_op);
int				ps_op_rotate(t_ps_stack *stack, char stack_name,
					unsigned char print_op);
int				ps_op_rotate_both(t_ps_data *data, unsigned char print_op);
int				ps_op_rev_rotate(t_ps_stack *stack, char stack_name,
					unsigned char print_op);
int				ps_op_rev_rotate_both(t_ps_data *data, unsigned char print_op);
//--
int				ps_op_pa(t_ps_data *data, unsigned char print_op);
int				ps_op_pb(t_ps_data *data, unsigned char print_op);
int				ps_op_sa(t_ps_data *data, unsigned char print_op);
int				ps_op_sb(t_ps_data *data, unsigned char print_op);
int				ps_op_ss(t_ps_data *data, unsigned char print_op);
//--
int				ps_op_ra(t_ps_data *data, unsigned char print_op);
int				ps_op_rb(t_ps_data *data, unsigned char print_op);
int				ps_op_rr(t_ps_data *data, unsigned char print_op);
//--
int				ps_op_rra(t_ps_data *data, unsigned char print_op);
int				ps_op_rrb(t_ps_data *data, unsigned char print_op);
int				ps_op_rrr(t_ps_data *data, unsigned char print_op);
//--
void			ps_op_print(char *op_prefix, char stack_name);
t_ps_op			ps_op_get_by_name(char *op_prefix, char stack_name);
int				ps_op_exec(t_ps_data *data, t_ps_op op);
int				ps_op_exec_multi(t_ps_data *data, char stack_name,
					size_t total_ops, ...);
//--
t_ps_range_data	*ps_range_new_or_update(t_ps_range_data *range,
					t_ps_stack_val *curr_val, size_t index);
t_ps_range_data	*ps_range_get(t_ps_stack *stack, t_ps_stack_val *curr_val);
t_ps_ranges		*ps_ranges_update(t_ps_ranges *ranges,
					t_ps_range_data *curr_range);
t_ps_ranges		*ps_ranges_get(t_ps_ranges *ranges, t_ps_stack *stack);
void			ps_ranges_free(t_ps_ranges *ranges);
//--
t_ps_bounds		*ps_bounds_new(t_ps_stack_val *init_val);
int				ps_bounds_set(t_ps_stack *stack);
void			ps_bounds_free(t_ps_stack *stack);
void			ps_set_val_move_cost(t_ps_stack *stack, t_ps_stack_val *val,
					t_ps_stack_val *dst);
void			ps_move_both_stacks(t_ps_data *data, t_ps_stack_val *val);
void			ps_move_val_to_top_by_cost(t_ps_data *data, char stack_name,
					t_ps_stack_val *stack_val);
int				ps_sort_common_cases(t_ps_data *data, t_ps_stack *stack,
					t_ps_ranges *ranges);
void			ps_sort_reverse_order_vals(t_ps_data *data);
int				ps_sort_2_vals(t_ps_data *data, char stack_name);
int				ps_sort_3_vals(t_ps_data *data, char stack_name);
int				ps_sort_4_vals(t_ps_data *data, char stack_name,
					t_ps_ranges *ranges);
int				ps_sort_5_vals(t_ps_data *data, char stack_name,
					t_ps_ranges *ranges);
void			ps_selection_sort(t_ps_data *data);
void			ps_chunck_sort(t_ps_data *data);
void			ps_turk_sort(t_ps_data *data);
void			ps_app_exit(t_ps_data *data, unsigned char print_msg_error);
char			*ps_app_get_name(char *arg);
//--
void			ps_checker(t_ps_data *data);

#endif
