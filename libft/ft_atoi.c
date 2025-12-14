/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:24:30 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:50:06 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>
/*#include <stdio.h>*/

int	ft_atoi(const char *str)
{
	int		sign;
	long	ans;

	sign = 1;
	ans = 0;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		ans = ans * 10 + (*str - '0');
		str++;
	}
	return ((int)(ans * sign));
}
/*
int	main(void)
{
	int	check;

	check = ft_atoi("	           	@#%#$^%$-121A23123");
	printf("%d", check);
	return (0);
}*/
