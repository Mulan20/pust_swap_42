/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:36:10 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:36:13 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

char	*ft_strchr(const char *str, int c)
{
	while (*str != (char)c)
	{
		if (*str == '\0')
			return (NULL);
		str++;
	}
	return ((char *)str);
}
/*
#include <stdio.h>
int	main(void)
{
	   const char str[] = "Tutorialspoint";
   // "ch" is search string
   const char ch = 'i';
   char *ret;
   ret = ft_strchr(str, ch);
   printf("String after |%c| is - |%s|\n", ch, ret);

	return (0);
}*/
