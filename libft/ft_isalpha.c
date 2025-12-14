/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:27:36 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:56:33 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <unistd.h>
/*to find whether or not k is an alphabet
 * Solution: to use ascii table in finding that*/
int	ft_isalpha(int k)
{
	if ((k >= 65 && k <= 90) || (k >= 97 && k <= 122))
	{
		return (1);
	}
	return (0);
}

/*
#include <stdio.h>
int	main(void)
{
	int	k;
	k = 0;

	k = ft_isalpha('P');

	printf("%d", k);

	return (0);
}*/
