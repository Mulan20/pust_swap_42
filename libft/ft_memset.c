/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:34:15 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 17:05:31 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/**/
#include "libft.h"
//#include <unistd.h>

void	*ft_memset(void *ptr, int value, size_t num)
{
	size_t			i;
	unsigned char	*s;
	unsigned char	character;

	s = (unsigned char *)ptr;
	character = (unsigned char)value;
	i = 0;
	while (i < num)
	{
		s[i] = character;
		i++;
	}
	return (s);
}
/*
#include <stdio.h>
int main(void)
{
    char buffer[20];
    int i;

    // Test 1: Fill with zeros
    ft_memset(buffer, 0, sizeof(buffer));
    printf("After memset with 0: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", buffer[i]);
    }
    printf("\n");

    // Test 2: Fill with specific value
    ft_memset(buffer, 'A', 10);
    printf("After memset with 'A': %s\n", buffer);

    // Test 3: Fill part of buffer
    ft_memset(buffer + 5, 'X', 5);
    printf("After partial memset: %s\n", buffer);

    return (0);
}*/
