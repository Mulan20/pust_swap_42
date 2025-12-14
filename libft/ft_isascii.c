/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:27:57 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:58:54 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*this is to find out whether c belongs to the ascii table
 * Solution is to use ascii table*/
#include "libft.h"
//#include <unistd.h>

int	ft_isascii(int c)
{
	if (c < 0 || c > 127)
	{
		return (0);
	}
	return (1);
}

/*
#include <stdio.h>
int	main(void)
{
	int k = 0;
	k = ft_isascii('0');
	printf("%d", k);
	return (0);
}*/
