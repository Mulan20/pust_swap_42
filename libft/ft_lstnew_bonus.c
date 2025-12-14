/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:32:09 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:32:12 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*content : the data to store in the new node 
 * and the next must be initialized to NULL
 * fucntion to use : malloc
 * to return : a [pointer to the new node
*/

/*Solution : to create a new t_list pointer 
 * first. assign the size of it using malloc. */
t_list	*ft_lstnew(void *content)
{
	t_list	*newnode;

	newnode = (t_list *)malloc(sizeof(t_list));
	if (!newnode)
		return (NULL);
	newnode->content = content;
	newnode->next = NULL;
	return (newnode);
}
/*
#include <stdio.h>

int main(void)
{
    int data = 42;
    t_list *node;
    
    node = ft_lstnew(&data);
    if (node)
    {
        printf("Node created successfully!\n");
        printf("Content: %d\n", *(int *)node->content);
        printf("Next: %p\n", (void *)node->next);
        free(node);
    }
    else
    {
        printf("Failed to create node!\n");
    }
    return 0;
}*/
