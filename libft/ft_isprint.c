/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:28:20 by nkham             #+#    #+#             */
/*   Updated: 2025/09/05 20:06:59 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*this is to find out whether the character is printable or not
 * solution: to use ascii table */
#include "libft.h"
//#include <unistd.h>

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}
/*
#include <stdio.h>
int	main(void)
{
	int k = 0;
	k = ft_isprint(89);
	printf("%d", k);
	return (0);
}*/
