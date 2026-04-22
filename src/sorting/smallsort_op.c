/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   smallsort_op.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 12:28:01 by gguia-ma          #+#    #+#             */
/*   Updated: 2026/03/05 11:24:19 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2(t_stack **stack_a)
{
	if (!stack_a || !*stack_a)
		return ;
	if (is_sorted(stack_a))
		return ;
	swap_a(stack_a);
}

void	sort_3_op(t_stack **stack_a, int a, int b, int c)
{
	if (a < b && b < c)
		return ;
	else if (a > b && b < c && a < c)
		swap_a(stack_a);
	else if (a > b && b > c)
	{
		swap_a(stack_a);
		rev_rotate_a(stack_a);
	}
	else if (a > b && b < c && a > c)
		rotate_a(stack_a);
	else if (a < b && b > c && a < c)
	{
		swap_a(stack_a);
		rotate_a(stack_a);
	}
	else if (a < b && b > c && a > c)
		rev_rotate_a(stack_a);
}

void	sort_3(t_stack **stack_a)
{
	int	a;
	int	b;
	int	c;

	if (!stack_a || !*stack_a || !(*stack_a)->next || !(*stack_a)->next->next)
		return ;
	a = (*stack_a)->value;
	b = (*stack_a)->next->value;
	c = (*stack_a)->next->next->value;
	sort_3_op(stack_a, a, b, c);
}

void	sort_4(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*min;
	int		index;

	min = get_min(stack_a);
	index = get_index_of_value(stack_a, min->value);
	if (index == 1)
		rotate_a(stack_a);
	else if (index == 2)
	{
		rotate_a(stack_a);
		rotate_a(stack_a);
	}
	else if (index == 3)
		rev_rotate_a(stack_a);
	push_b(stack_a, stack_b);
	sort_3(stack_a);
	push_a(stack_a, stack_b);
}

void	sort_5(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*min;
	int		index;

	min = get_min(stack_a);
	index = get_index_of_value(stack_a, min->value);
	if (index == 1)
		rotate_a(stack_a);
	else if (index == 2)
	{
		rotate_a(stack_a);
		rotate_a(stack_a);
	}
	else if (index == 3)
	{
		rev_rotate_a(stack_a);
		rev_rotate_a(stack_a);
	}
	else if (index == 4)
		rev_rotate_a(stack_a);
	push_b(stack_a, stack_b);
	sort_4(stack_a, stack_b);
	push_a(stack_a, stack_b);
}
