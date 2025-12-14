/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:38:09 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:38:13 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	src_len;
	size_t	counter;

	src_len = 0;
	counter = 0;
	while (src[src_len] != '\0')
	{
		src_len++;
	}
	if (size == 0)
		return (src_len);
	while (src[counter] != '\0' && counter < size - 1)
	{
		dst[counter] = src[counter];
		counter++;
	}
	dst[counter] = '\0';
	return (src_len);
}
/*
#include <stdio.h>
int	main(void)
{
	 char dest[20];
    char src[] = "Hello World!";
    size_t result;

    // Test 1: Normal copy with enough space
    result = ft_strlcpy(dest, src, sizeof(dest));
    printf("Test 1 - Enough space:\n");
    printf("Result: %zu\n", result);
    printf("Source:  '%s'\n", src);
    printf("Dest:    '%s'\n\n", dest);

    // Test 2: Limited space (truncation)
    result = ft_strlcpy(dest, src, 8);
    printf("Test 2 - Limited space (8 bytes):\n");
    printf("Result: %zu\n", result);
    printf("Dest:    '%s'\n\n", dest);

    // Test 3: Exactly enough space (including null terminator)
    result = ft_strlcpy(dest, "Hello", 6);
    printf("Test 3 - Exactly enough space:\n");
    printf("Result: %zu\n", result);
    printf("Dest:    '%s'\n\n", dest);

    // Test 4: Zero size
    result = ft_strlcpy(dest, src, 0);
    printf("Test 4 - Zero size:\n");
    printf("Result: %zu\n", result);
    printf("Dest remains: '%s'\n", dest);
	return (0);
}*/
