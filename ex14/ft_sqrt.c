/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juho <juho@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:30:51 by juho              #+#    #+#             */
/*   Updated: 2026/07/22 16:30:51 by juho             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int		i;

	i = 1;
	while (i * i < nb)
	{
		i++;
	}
	if (i * i != nb)
		return (0);
	else
		return (i);
}
/*
#include <stdio.h>
int main ()
{
	int number = 10; // Example number to find the square root of
	int		result;
	result = ft_sqrt(number);
	printf("The square root of %d is %d\n", number, result);
	return (0);
}
*/
