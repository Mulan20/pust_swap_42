/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:27:26 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:58:12 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*to find out whether or not c is an alphabet or number
 * Solution is to use ascii table again*/
#include "libft.h"
#include <unistd.h>

int	ft_isalnum(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122) || (c >= 48 && c <= 57))
		return (1);
	return (0);
}

/*
#include <stdio.h>
int	main(void)
{
	int k= 0;
	k = ft_isalnum('-');
	printf("%d", k);
	return (0);
}*/
