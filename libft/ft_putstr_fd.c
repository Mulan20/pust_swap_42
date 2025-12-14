/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:35:07 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:35:10 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*s: the string to output
 * fd is the file descriptor
 * return: none
 * function to use: write
 * to output the string s to the fd*/
/*solution
 * just write the write function as usual but loop the string 
 * so that it will produce each character*/
void	ft_putstr_fd(char *s, int fd)
{
	int	counter;

	counter = 0;
	while (s[counter] != '\0')
	{
		write (fd, &s[counter], 1);
		counter++;
	}
}
/*
int	main(void)
{
	char *s= "Hello World";
	ft_putstr_fd(s, 1);
	return (0);
}*/
