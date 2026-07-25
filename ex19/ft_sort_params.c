/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juho <juho@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 18:26:34 by juho              #+#    #+#             */
/*   Updated: 2026/07/25 22:58:46 by juho             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

void	ft_putstr(char *str)
{
	while (*str)
	{
		ft_putchar(*str);
		str++;
	}
}

void	ft_sort_params(int argc, char **argv)
{
	int	i;
	int	sub;
	char	*tmp;

	i = 1;
	while (i < argc - 1)
	{
		sub = i + 1;
		while (sub < argc)
		{
			if (ft_strcmp(argv[i], argv[sub]) > 0)
			{
				tmp = argv[i];
				argv[i] = argv[sub];
				argv[sub] = tmp;
			}
			sub++;
		}
		i++;
	}
	i = 1;
	while (i < argc)
	{
		ft_putstr(argv[i]);
		ft_putchar('\n');
		i++;
	}
}

int	main(int argc, char **argv)
{
	ft_sort_params(argc, argv);
	return (0);
}

 