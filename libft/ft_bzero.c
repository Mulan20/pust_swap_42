/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:26:48 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 17:14:38 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <unistd.h>
/*to fill up the array with zero 
 **/
void	ft_bzero(void *s, size_t n)
{
	unsigned char	*string;
	size_t			k;

	string = (unsigned char *) s;
	k = 0;
	while (k < n)
	{
		string[k] = 0;
		k++;
	}
}
/*
#include <stdio.h>
#include <stdlib.h>
int main() {
    char *buffer;
    int size = 10;

    // Allocate memory
    buffer = (char *)malloc(size * sizeof(char));

    // Fill the buffer with some non-zero values for demonstration
    for (int i = 0; i < size; i++) {
        buffer[i] = 'A' + i;
    }

    printf("Buffer before bzero: ");
    for (int i = 0; i < size; i++) {
        printf("%c ", buffer[i]);
    }
    printf("\n");

    // Zero out the first 'size' bytes of the buffer
    ft_bzero(buffer, size);

    printf("Buffer after bzero: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", buffer[i]); // Print as integer to see the zero values
    }
    printf("\n");

    free(buffer);
    return 0;
}*/
