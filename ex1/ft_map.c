/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 12:30:21 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/12 19:30:34 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>
/*
int	triple(int nb)
{
	return (nb * 3);
}
*/
int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	i;
	int	*res;

	res = malloc(sizeof(int) * length);
	i = 0;
	if (res == NULL)
		return (NULL);
	while (i < length)
	{
		res[i] = f(tab[i]);
		i++;
	}
	return (res);
}
/*
void	ft_print(int *tab)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		printf("%i,", tab[i]);
		i++;
	}
}

int	main(void)
{
	int	tab[4] = {3, 3, 3, 3};
	int	*res;
	
	ft_print(tab);
	printf("\n");
	res = ft_map(tab, 4, triple);
	ft_print(res);
}*/
