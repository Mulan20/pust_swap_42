/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:27:13 by nkham             #+#    #+#             */
/*   Updated: 2025/09/04 16:41:51 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <unistd.h>
#include <stdlib.h>
/* The calloc() function allocates memory for an array of  nmemb  elements
       of  size bytes each and returns a pointer to the allocated memory.  The
       memory is set to zero.i  If nmemb or size is 0,  then  calloc()  returns
       either  NULL,  or a unique pointer value that can later be successfully
       passed to free().  If the multiplication of nmemb and size would result
       in  integer  overflow, then calloc() returns an error.  By contrast, an
       integer overflow would not be detected in the following  call  to  mal‐
       loc(),  with the result that an incorrectly sized block of memory would
       be allocated:

           malloc(nmemb * size);
*/
void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	*newlocation;
	size_t	counter;

	if (nmemb > 0 && size > 0 && nmemb > ((size_t)-1 / size))
		return (NULL);
	newlocation = malloc (nmemb * size);
	if (!newlocation)
		return (NULL);
	counter = 0;
	while (counter < nmemb * size)
	{
		((unsigned char *)newlocation)[counter] = 0;
		counter++;
	}
	return (newlocation);
}
/*
#include <stdio.h>
int main(void)
{
	 int* allocated_with_calloc = ft_calloc(5, sizeof(int));
	 printf("Values of allocated_with_calloc: ");
    for (size_t i = 0; i < 5; ++i) {
        printf("%d ", allocated_with_calloc[i]);
    }
    putchar('\n');
	return (0);
}*/
