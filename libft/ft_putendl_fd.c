/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:34:45 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:34:46 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*s is the string to output
 * fd is the file descriptor
 * return : none
 * function : write
 * to output s to the file descriptor followed bu a newline*/
/*solution : just write the same function as putstr_fd but with a new line */

void	ft_putendl_fd(char *s, int fd)
{
	int		counter;
	char	newline;

	counter = 0;
	newline = '\n';
	while (s[counter] != '\0')
	{
		write (fd, &s[counter], 1);
		counter++;
	}
	write (fd, &newline, 1);
}
/*
int	main(void)
{
	char *k= "Hello World";
	char *m = "Tada";
	char *name = "Mulan";
	ft_putendl_fd(k, 1);
	ft_putendl_fd(m, 1);
	ft_putendl_fd(name, 1);
	return (0);
}*/
