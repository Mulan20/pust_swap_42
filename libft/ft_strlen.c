/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:38:24 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 16:00:52 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*to find out the length of the string passed
 * Solution: to loop through the passed string and count while it is not NULL*/
#include "libft.h"
//#include <unistd.h>

size_t	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}
/*
#include <stdio.h>
int	main(void)
{
	int	k;
	k = 0;
	k = ft_strlen("Mingalar ");
	printf("%d", k);
	return (0);
}*/
