/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:39:56 by nkham             #+#    #+#             */
/*   Updated: 2025/09/04 16:27:22 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	little_len;
	size_t	counter;

	counter = 0;
	little_len = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while (little[little_len] != '\0')
		little_len++;
	if (little_len > len)
		return (NULL);
	while (counter <= len - little_len && big[counter] != '\0')
	{
		if (big[counter] == little[0])
		{
			if (ft_strncmp(&big[counter], little, little_len) == 0)
				return ((char *)&big[counter]);
		}
		counter++;
	}
	return (NULL);
}
/*
#include <stdio.h>
#include <string.h>
int	main(void)
{
	char *text = "This is a test string.";
    char *search_term = "test";
    char *result;

    // Search for "test" within the first 10 characters
    result = ft_strnstr(text, search_term, 10);
    if (result != NULL) {
        printf("Found '%s' at: %s\n", search_term, result);
    } else {
        printf("'%s' not found within the first 10 characters.\n", search_term);
    }

    // Search for "test" within the entire string
    result = ft_strnstr(text, search_term, strlen(text));
    if (result != NULL) {
        printf("Found '%s' at: %s\n", search_term, result);
    } else {
        printf("'%s' not found.\n", search_term);
    }return (0);
}*/
