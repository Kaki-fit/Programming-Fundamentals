/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptatif_algo.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kafitous <kafitous@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/11 03:02:11 by kafitous          #+#    #+#             */
/*   Updated: 2026/06/14 14:23:59 by kafitous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

/*
 ** verifie si la stack et deja trier par ordre croissant
 return (TRUE) si elle et triee ,FALSE sinon
 */
int	ft_adaptatif_algo(t_list *stack)
{
	if (stack == NULL)
		return (TRUE);
	while (stack->next != NULL)
	{
		if (stack->value > stack->next->value)
			return (FALSE);
		stack = stack->next;
	}
	return (TRUE);
}

/*
 ** Dispatcher adaptatif basé sur le taux de désordre (0.0 à 1.0) :
 ** - Déjà trié                  -> rien
 ** - disorder < 0.10 (10%)      -> simple O(n2)
 ** - disorder < 0.60 (60%)      -> medium (Turk)
 ** - sinon                      -> complex (radits)
 **
 ** tiennent compte de la taille aussi :
 ** pour les petites stacks, simple suffit toujours.
 */
void	ft_adaptatif_sort(t_list **a, t_list **b, t_bench *bench)
{
	int	size;

	if (ft_adaptatif_algo(*a))
		return ;
	size = ft_lstsize(*a);
	if (size <= 5)
	{
		ft_minmax_sort(a, b, bench);
		return ;
	}
	if (bench->disorder < 0.20f || size <= 10)
	{	
		ft_minmax_sort(a, b, bench);
	}
	else if (bench->disorder < 0.50f || size <= 100)
		ft_chunk_sort(a, b, bench);
	else
		ft_radix_sort(a, b, bench);
}
