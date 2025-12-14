/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:34:04 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:34:07 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (dst == NULL && src == NULL)
		return (NULL);
	d = (unsigned char *)dst;
	s = (const unsigned char *)src;
	if (d > s)
	{
		while (len-- > 0)
			d[len] = s[len];
	}
	else
	{
		while (len-- > 0)
			*d++ = *s++;
	}
	return (dst);
}
/*
#include <stdio.h>
int	main(void)
{
	char buffer[50] = "Hello World!";
    char buffer2[50] = "Hello World!";

    printf("Original: %s\n", buffer);

    // Test 1: Non-overlapping copy
    ft_memmove(buffer + 6, buffer, 5);
    printf("%s", buffer);
    ft_memmove(buffer, buffer + 6, 5);
    printf("Overlapping: %s\n", buffer);

    ft_memmove(buffer, buffer + 6, 5);
       printf("ft_memmove: %s\n", buffer);
    ft_memmove(buffer2, buffer2 + 6, 5);

    printf("ft_memmove: %s\n", buffer);
    printf("memmove:    %s\n", buffer2);
 
	return (0);
}*/
