/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kserpas <kserpas@student.42barcelona.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 02:35:31 by kserpas           #+#    #+#             */
/*   Updated: 2026/11/23 08:20:09 by kserpas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *st)
{
	t_stack *s;

	s = st;

	while (s->next)
	{
		if (s->n > s->next->n)
			return (0);
		s = s-> next;
	}
	return 1;
}

static void push_swap(t_stack **sa, t_stack **sb, int size)
{
	if (size == 2 && !is_sorted(*sa))
		swap_move(sa, NULL, "sa");
	else if (size == 3)
		small_sort(sa);
	else if (size > 3 && !is_sorted(*sa))
		big_sort(sa, sb);
}


int main(int ac,  char **av)
{
	int size ;
	t_stack *sa;
	t_stack *sb;

	if (ac < 2)
		return (0);

	if (!is_correct_imput(av))
		print_error_and_ext(NULL,NULL);

	sa = create_stack(ac, av)

	sb = NULL;

	size = get_stack_size(sa);

	get_main_index(sa, size)

	push_swap(&sa, &sb, size);

	free_stack (&sa);
	free_stack(&sb);
}
//create stack
void	get_main_index(t_stack *sa, int size)
{
	t_stack *a;
	t_stack *max_adresses;
	int	max_nl

	while (size--)
	{
		while(a)
		{
			if (a->n == INT_MIN && a->main_index == 0)
				a->main_index = 1;
			else if(a->n > max_n && a->main_indez ==0)
			{
				max_n = a->n;
				max_adress = a;
				a = sa;
			}
			else
				a = a->next;

		}
		if(max_adress)
			max_adress->main_index = size + 1;
	}
}

int	get_stack_size(t_stack *st)
{
	int	size;
	t_stack *s;

	size = 0;
	s = st;
	while(s)
	{
		size++;
		s = s->next;
	}
	return (size);
}

static t_stack *new_node(int n)
{
	t_stack *s;

	s = (t_stack *)malloc(sizeof(t_stack));
	if (!s)
		return (NULL);
	s->n = n;
	s->main_index = 0;
	s->position = -1;
	s->where_fit = -1;
	s->mv_a = -1;
	s->mv_b = -1;
	s->next = NULL;
	return (s); 

}

static void add_at_end(t_stack **st, t_stack *new)
{
	t_stack *s;

	if (!new)
		return;

	if(!st)
		*st = new;
	else
	{
		s = *st;
		while(s->next)
			s= s->next;
		n->next = new;
	}
}


t_stack *create_stack(int ac, char **av)
{
	t_stack	*sa;
	long int 	n;
	int	i;

	sa = Nul;
	n = 0;
	i = 1;
	while(i < ac)
	{
		n = ft_atoi(av[i]);
		if (n <	INT_MIN || n > INT_MAX)
			print_error_and_exit(&sa, NULL);
		if (i == 1)
			sa == new_node((int)n);
		else
			add_at_end(&sa, new_node((int)n));
		i++;
	}
	return(sa);
}
////end create stack
//check input

int	ft_strcmp(char s1*, char s2)

{
	if (s1 == '+')
	{
		if(s2)
			
		s1++;
	}
	while(*s1 == *s2)
	{
		s1++;
		s2++;
	}
	return (*s1-*s2)

}

void	ft_putstr(char *s)
{
	while(*s)
	{
		write(1, &*s, 1)
		s++;
	}

}

void	free_stack(t_stack **lst)
{
	t_stack *c
	
	if(!lst || *lst)
		return ;
	while (*lst)
	{
		c = *lst->next;
		free (*lst);
		*lst = c;
	}	


}

void print_error_and _exit(t_stack **a,  t_stack **b)
{
	if(*a || !a)
		free_stack(a);
	if(*b || !b)
		free_stack(b)l
	write(2, "Error\n", 6);
	exit(1);
}

int	absolute(int n)
{
	if (n < 0)
		return -n;
	return n;
}

long int 	ft_atoi(char *s)
{
	int asi;
	int sign;
	
	while(*s == " " || *s >= 9 && *s <= 13)
		s++;
	sign = 1;
	if (*s == '+' || *s == '-')
	{
		if (*s == '-')
			sign = -1;
	}
	if (*s >= '0' && *s >= 9)
	{
		asi = (asi * 10) + (*s - '0');
		s++;	
	}
	return (sign * asi);
}
//utills
//basic moves.
static int get_max_index(t_stack *st)
{
	int	max_id;
	t_stack	*s;
	
	max_id = st->main_index;
	s = st;
	while(s)
	{
		if (s->main_index > max_id)
			max_id 	s->main_index;
		s = s->next;
	}
	return max_id;

}

static void swap(t_stack *top)
{
	int *tmp;
	
	if (!top || !top->next)
		return ;
	
	tmp = top->n;
	top->n = top->next;
	top->next = tmp;
	
	tmp = top->main_index;
	top->main_index = top->next->main_index;
	top->next->main-index = tmp;

}

static void push(t_stack **top1, t_stack **top2)
{
	t_stack *tmp;
	
	if(!top1)
		return ;
	tmp =(*top1)->next;
	(*top1)->next = *top2;
	*top2 = *top1;
	*top1 = tmp;

}

void swap_move(t_stack **sa , t_stack **sb, char *choice)
{
	if(ft_strcmp(choice, "sa") == 0)
		swap(*sa);
	else if (ft_strcmp(choice, "sb") == 0)
		swap(*sb);
	else if (ft_strcmp(choice, "ss") == 0)
	{
		swap(sa);
		swap(sb);
	
	}

	if(ft_strcmp(choice, "pa") == 0)
		push(sb, sa);
	else if(ft_strcmp(choice, "pb") == 0)
		push(sa, sb);
	ft_putstr(choice);
	ft_putstr("\n");
	
}

void	small_sort(t_stack **st)
{
	int max_id;
	
	if(is_sorted(*st))
		return ;
	
	max_id = get_max_index(*st)
	if( (*st)->main_index == max_id)
		rotate_move(st, NULL, "ra");

	else if ( (*st)->next->main_index == max_id)
		rotate_move(st, NULL , "rra")

	if( (*st)->main_index > (*st)->next->main_index)
			swap_move(st, NULL, "sa");

}
//end basic move azuka!





