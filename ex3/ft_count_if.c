/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 15:47:44 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/12 19:10:30 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//#include <stdio.h>
/*
int	dummy_fun(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len > 3);
}
*/
int	ft_count_if(char **tab, int length, int (*f)(char*))
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (i < length)
	{
		if (f(tab[i]) != 0)
			count++;
		i++;
	}
	return (count);
}
/*
int	main(void)
{
	char	*words[4];

	words[0] = "hi";
	words[1] = "hello";
	words[2] = "ok";
	words[3] = "world";
	printf("Count: %d\n", ft_count_if(words, 4, dummy_fun));
	return (0);
}*/
