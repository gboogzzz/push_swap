/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 14:49:31 by gguia-ma          #+#    #+#             */
/*   Updated: 2026/03/05 11:53:48 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <ctype.h>
# include <stdint.h>
# include <fcntl.h>
# include <stdarg.h>
# include <limits.h>

//struct
typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

//parsing
int		ft_strlenarg(int argc, char **argv);
char	*ft_strjoin(int argc, char **argv);
int		count_n(char *str);
char	**alloc_array(char *str);
char	*extract_n(char *str, int start, int end);
void	free_array(char **array);
char	**ft_split(char *str, char c);
int		check_empty(char *str);
int		check_digits(char *str);
long	ft_atoi(char *str);
int		ft_range(long nbr);
int		check_dup(t_stack *stack, int value);
int		stack_pushback(t_stack **stack_a, int value);
t_stack	*parsing(int argc, char **argv);

//stack
t_stack	*new_node(int value);
void	push_back(t_stack **stack, t_stack *node);
void	free_stack(t_stack **stack);
int		stack_size(t_stack **stack);
t_stack	*get_min(t_stack **stack);
t_stack	*get_max(t_stack **stack);
int		get_index_of_value(t_stack **stack, int value);

//ops
void	push_front(t_stack **stack, t_stack *node);
t_stack	*pop_front(t_stack **stack);
t_stack	*last_node(t_stack **stack);
t_stack	*before_lastnode(t_stack **stack);
void	push_a(t_stack **stack_a, t_stack **stack_b);
void	push_b(t_stack **stack_a, t_stack **stack_b);
void	rev_rotate(t_stack **stack);
void	rev_rotate_a(t_stack **stack_a);
void	rev_rotate_b(t_stack **stack_b);
void	rev_rotate_rrr(t_stack **stack_a, t_stack **stack_b);
void	rotate(t_stack **stack);
void	rotate_a(t_stack **stack_a);
void	rotate_b(t_stack **stack_b);
void	rotate_rr(t_stack **stack_a, t_stack **stack_b);
void	swap(t_stack **stack);
void	swap_a(t_stack **stack_a);
void	swap_b(t_stack **stack_b);
void	swap_ss(t_stack **stack_a, t_stack **stack_b);

//sorting
void	sort_2(t_stack **stack_a);
void	sort_3_op(t_stack **stack_a, int a, int b, int c);
void	sort_3(t_stack **stack_a);
void	sort_4(t_stack **stack_a, t_stack **stack_b);
void	sort_5(t_stack **stack_a, t_stack **stack_b);
int		is_sorted(t_stack **stack);
void	small_sort(t_stack **stack_a, t_stack **stack_b, int size);

//radix
int		*stack_to_array(t_stack **stack_a);
void	sort_array(int *array, int size);
int		get_norm_index(int *array, int value, int size);
void	assign_index(t_stack **stack_a);
int		max_bits(t_stack **stack_a);
void	radix_sort(t_stack **stack_a, t_stack **stack_b);

//main
int		main(int argc, char **argv);

#endif