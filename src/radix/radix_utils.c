/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 12:27:41 by gguia-ma          #+#    #+#             */
/*   Updated: 2026/03/05 11:11:54 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*stack_to_array(t_stack **stack_a)
{
	int		*array;
	int		size;
	int		i;
	t_stack	*current;

	size = stack_size(stack_a);
	if (size < 2)
		return (NULL);
	array = malloc((size) * sizeof(int));
	if (!array)
		return (NULL);
	i = 0;
	current = *stack_a;
	while (current)
	{
		array[i] = current->value;
		i++;
		current = current->next;
	}
	return (array);
}

void	sort_array(int *array, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	j = 0;
	tmp = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (array[i] > array[j])
			{
				tmp = array[j];
				array[j] = array[i];
				array[i] = tmp;
			}
			j++;
		}
		i++;
	}
}

int	get_norm_index(int *array, int value, int size)
{
	int	index;

	index = 0;
	while (index < size)
	{
		if (array[index] == value)
			return (index);
		index++;
	}
	return (-1);
}

void	assign_index(t_stack **stack_a)
{
	int		*array;
	int		size;
	t_stack	*current;

	array = stack_to_array(stack_a);
	if (!array)
		return ;
	size = stack_size(stack_a);
	sort_array(array, size);
	current = *stack_a;
	while (current)
	{
		current->index = get_norm_index(array, current->value, size);
		current = current->next;
	}
	free(array);
}
