/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juho <juho@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/20 18:12:28 by juho              #+#    #+#             */
/*   Updated: 2026/07/21 15:34:29 by juho             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_is_negative(int n);

void	ft_putchar(char c);

void	ft_is_negative(int n)
{
	if (n < 0)
	{
		ft_putchar('N');
	}
	else
	{
		ft_putchar('P');
	}
}
/*
int	main(void)
{
	ft_is_negative(-5);
	ft_putchar('\n');
	ft_is_negative(10);
	ft_putchar('\n');
	return (0);
}
*/
