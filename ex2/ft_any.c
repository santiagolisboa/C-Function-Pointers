/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_any.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 10:00:44 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/14 14:28:55 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*
#include <stdio.h>

int	segfault(char *str)
{
	if (str[0] == 'o')
		return (1);
	return (0);
}
*/
int	ft_any(char **tab, int (*f)(char*))
{
	int	i;

	i = 0;
	while (tab[i])
	{
		if (f(tab[i]) != 0)
		{
			return (1);
		}
		i++;
	}
	return (0);
}
/*
int	main(void)
{
        char *tab[] = {"ddd", "dddd", "dddd"};

        printf("%d\n", ft_any(tab, &segfault));

        return (0);
}*/
