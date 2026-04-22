/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 12:27:51 by gguia-ma          #+#    #+#             */
/*   Updated: 2026/03/05 11:13:37 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max_bits(t_stack **stack_a)
{
	int		max;
	int		bits;
	int		i;
	int		size;
	t_stack	*current;

	max = 0;
	bits = 0;
	i = 0;
	size = stack_size(stack_a);
	current = *stack_a;
	while (i < size)
	{
		if (current->index > max)
			max = current->index;
		current = current->next;
		i++;
	}
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}

void	radix_sort(t_stack **stack_a, t_stack **stack_b)
{
	int	i;
	int	size_a;
	int	bits;
	int	index;

	i = 0;
	bits = max_bits(stack_a);
	while (i < bits)
	{
		size_a = stack_size(stack_a);
		while (size_a--)
		{
			index = (*stack_a)->index;
			if ((index >> i) & 1)
				rotate_a(stack_a);
			else
				push_b(stack_a, stack_b);
		}
		while (*stack_b)
			push_a(stack_a, stack_b);
		i++;
	}
}
