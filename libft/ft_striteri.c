/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:37:29 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:37:34 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
/*s : the string to iterate over
 * f: is the function to apply to each character
 * to return none
 * the function passes the index of each char from s and the char itself
 * the difference with strmapi is that this doesn't return anything 
 * and just update the original s*/
/*Solution
 * This shouldn't return anything 
 * */
void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	int	counter;

	counter = 0;
	if (!s || !f)
		return ;
	while (s[counter] != '\0')
	{
		f(counter, &s[counter]);
		counter++;
	}
}
/*
#include <stdio.h>
void uppercase_even(unsigned int i, char *c)
{
	if (i % 2 == 0 && *c >= 'a' && *c <= 'z')
		*c = *c - 32;
}

int	main(void)
{
	char str[]= "Hello Wordld";
	ft_striteri(str, uppercase_even);
	printf("%s",str);
	return (0);
}*/
