/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kafitous <kafitous@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/13 15:20:54 by kafitous          #+#    #+#             */
/*   Updated: 2026/06/14 16:19:49 by kafitous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static void	ft_run(t_list **a, t_list **b, t_bench *data)
{
	if (data->start == 1)
		ft_minmax_sort(a, b, data);
	else if (data->start == 2)
		ft_chunk_sort(a, b, data);
	else if (data->start == 3)
		ft_radix_sort(a, b, data);
	else
		ft_adaptatif_sort(a, b, data);
}

int	main(int argc, char **argv)
{
	t_list	*a_stack;
	t_list	*b_stack;
	t_bench	data;

	ft_init_bench(&data);
	if (argc == 1)
		return (0);
	a_stack = ft_parse(argc, argv, &data);
	if (!a_stack)
		return (0);
	b_stack = NULL;
	data.disorder = ft_compute_disorder(a_stack);
	ft_assign_ranks(a_stack);
	ft_run(&a_stack, &b_stack, &data);
	if (data.is_bench)
		ft_print_bench(&data);
	return (0);
}
