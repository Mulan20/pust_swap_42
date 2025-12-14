/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:37:05 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:37:19 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
//#include <stdio.h>

char	*ft_strdup(char *src)
{
	char	*ptr;
	int		counter;
	int		counter2;

	counter = 0;
	counter2 = 0;
	while (src[counter])
	{
		counter++;
	}
	ptr = malloc ((counter + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	while (counter2 < counter)
	{
		ptr[counter2] = src[counter2];
		counter2++;
	}
	ptr[counter2] = '\0';
	return (ptr);
}
/*
int	main()
{
	char k[]= "Hello";
	printf("%s", ft_strdup(k));
	return(0);
}*/
