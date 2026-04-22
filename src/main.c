/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 12:27:07 by gguia-ma          #+#    #+#             */
/*   Updated: 2026/03/05 15:22:13 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		size;

	if (argc == 1)
		return (0);
	stack_a = parsing(argc, argv);
	if (!stack_a)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	stack_b = NULL;
	size = stack_size(&stack_a);
	if (is_sorted(&stack_a))
		return (free_stack(&stack_a), 0);
	if (size <= 5)
		small_sort(&stack_a, &stack_b, size);
	else
	{
		assign_index(&stack_a);
		radix_sort(&stack_a, &stack_b);
	}
	return (free_stack(&stack_a), free_stack(&stack_b), 0);
}
