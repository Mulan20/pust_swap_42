/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:34:54 by nkham             #+#    #+#             */
/*   Updated: 2025/09/04 16:36:07 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*n is the integer to output
 * fd is the file descriptor
 * return : none
 * function: write
 * to output the integer */
/*solution
 * you will need to printout each number 
 * thus, try to figure out the size of the number first and turn 
 * that into character and print that out using write in ft_putchar*/
static void	ft_putchar(char c, int fd)
{
	write (fd, &c, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	long	num;

	num = n;
	if (num < 0)
	{
		ft_putchar('-', fd);
		num = -num;
	}
	if (num >= 10)
		ft_putnbr_fd(num / 10, fd);
	ft_putchar(num % 10 + '0', fd);
}
/*
int	main(void)
{
	ft_putnbr_fd(12345, 1);

	ft_putnbr_fd(-6789, 1);

	ft_putnbr_fd(0, 1);

	ft_putnbr_fd(-2147483648, 1);
	return (0);
}*/
