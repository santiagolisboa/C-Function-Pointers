/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 16:12:24 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/14 14:50:19 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*
int	dummy_fun_asc(int a, int b)
{
	return (a - b);
}

int	dummy_fun_des(int a, int b)
{
	return (b - a);
}
*/
int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	result;
	int	asc;
	int	desc;

	if (length == 0)
		return (1);
	asc = 1;
	desc = 1;
	i = 0;
	while (i < length - 1)
	{
		result = f(tab[i], tab[i + 1]);
		if (result > 0)
			asc = 0;
		if (result < 0)
			desc = 0;
		i++;
	}
	return (asc || desc);
}
/*
#include <stdio.h>
int main(void)
{
        int tab1[] = {1, 2, 3, 4, 5};
        int tab2[] = {5, 4, 3, 2, 1};
        int tab3[] = {1, 3, 2, 4, 5};
	int tab4[] = {};

        printf("tab1 (ascending): %d\n", ft_is_sort(tab1, 5, dummy_fun_asc));
        printf("tab2 (descending): %d\n", ft_is_sort(tab2, 5, dummy_fun_des));
        printf("tab3 (unsorted): %d\n", ft_is_sort(tab3, 5, dummy_fun_asc));
        printf("tab4 (empty): %d\n", ft_is_sort(tab4, 0, dummy_fun_asc));
        return (0);
}*/
