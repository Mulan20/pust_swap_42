/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:34:28 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:34:31 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*c is the character to output
 * fd is the filediscriptor on which to write 
 * return : none
 * function to use : write
 * this must output the character to the file discriptor*/
/*Solution
 * this is to just write the write () function.
 * the reason is because the write(file descriptor 1 for normal output 
 * and 2 for error output, the character which i want to print, the byte size)*/
void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
/*
#include <stdio.h>
int	main(void)
{
	ft_putchar_fd('k', 1);
	ft_putchar_fd('k', 2);
	return (0);
}*/
