/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:28:08 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:57:10 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*to find whether c is an integer or not
 * solution: use ascii table*/
#include "libft.h"
//#include <unistd.h>

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
	{
		return (1);
	}
	return (0);
}
/*
#include <stdio.h>
int	main(void)
{
	int k;
	k = 0;
	k = ft_isdigit('7');

	printf("%d",k);
	return (0);
}*/
