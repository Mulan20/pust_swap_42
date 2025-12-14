/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:38:42 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:38:45 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
/*s: string to iterate over
 * f: the function to apply to each character
 * to return : the string creted from the successive 
 * applications of f or function
 * to return NULL if the allocation fails 
 * to use: malloc 
 * What does the function in it do: it accepts the index 
 * of the char from string and the character itself as the second, then, 
 * a new string is created to store the results 
 * from the successive applications of f */
/*Solution
 * as this is to apply the function to each and every character inside s
 * we will need to know the length of the s first 
 * and then create a string of the same size
 * then pass each and every character in the original s 
 * to the function and add that character to the new string allocated */
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		str_len;
	int		counter;
	char	*newstring;

	if (!s || !f)
		return (NULL);
	str_len = 0;
	counter = 0;
	while (s[str_len] != '\0')
		str_len++;
	newstring = (char *)malloc((str_len + 1) * sizeof(char));
	if (!newstring)
		return (NULL);
	while (counter < str_len)
	{
		newstring[counter] = f(counter, s[counter]);
		counter++;
	}
	newstring[counter] = '\0';
	return (newstring);
}
/*
#include <stdio.h>
char totest(unsigned int i, char c)
{
	if (i % 2 == 0 && c >= 'a' && c <= 'z')
        	return c - 32;
    	return c;
}
int	main(void)
{
	char *result = ft_strmapi("hello world", totest);
    	if (result)
    	{
        	printf("Original: hello world\n");
        	printf("Result:   %s\n", result); // Should be "HeLlO WoRlD"
        	free(result);
    	}
	return (0);
}*/
