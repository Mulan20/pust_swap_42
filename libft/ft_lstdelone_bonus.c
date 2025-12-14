/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:31:01 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:31:04 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*lst is the node to free
 * del is the address of the function which is used to delete the content
 * to return none
 * function to use : free
 * to take the node as a parameter and free its content
 * using del function passed 
 * we will need to free the node itself but not the next node*/
void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	t_list	*current;

	if (!lst || !del)
		return ;
	current = lst;
	del(current->content);
	free(current);
}
/*
#include <stdio.h>
void delete_int(void *ptr)
{
        // Just a demo — normally you'd free malloc'd content.
        printf("Deleting content: %d\n", *(int *)ptr);
}

int	main(void)
{
	int *value = malloc(sizeof(int));
        *value = 42;

        t_list *node = ft_lstnew(value);

        ft_lstdelone(node, delete_int);
	return (0);
}*/
