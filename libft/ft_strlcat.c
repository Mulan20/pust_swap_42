/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:37:58 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:38:01 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dest_len;
	size_t	src_len;
	size_t	counter;

	dest_len = 0;
	src_len = 0;
	counter = 0;
	while (dest_len < size && dst[dest_len] != '\0')
		dest_len++;
	while (src[src_len] != '\0')
		src_len++;
	if (dest_len == size)
		return (size + src_len);
	while (src[counter] != '\0' && (dest_len + counter) < (size - 1))
	{
		dst[dest_len + counter] = src[counter];
		counter++;
	}
	dst[dest_len + counter] = '\0';
	return (dest_len + src_len);
}
/*
#include <stdio.h>
int	main(void)
{
	 char dest[20] = "Hello";
    const char *src = " World!";
    size_t result;

    printf("Initial destination: \"%s\"\n", dest);

    result = ft_strlcat(dest, src, sizeof(dest));

    printf("Concatenated destination: \"%s\"\n", dest);
    printf("Expected total length: %zu\n", result);

    if (result >= sizeof(dest)) {
        printf("Truncation occurred.\n");
    } else {
        printf("No truncation.\n");
    }
	return (0);
}*/
