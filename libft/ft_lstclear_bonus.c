/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:30:11 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:30:13 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*lst is the address of a pointer to a node
 * del: is the function used to delete the content of the node
 * to return: none
 * function to use : free
 * to delete and free the fiven node and also its successors 
 * and set the pointer of the list to be NULL*/
/*Solution
 * */
void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*next;

	if (!lst || !del)
		return ;
	current = *lst;
	while (current)
	{
		next = current->next;
		del(current->content);
		free(current);
		current = next;
	}
	*lst = NULL;
}
/*
#include <stdio.h>
void    del_content(void *content)
{
    free(content);  // If content was dynamically allocated
}

int main(void)
{
    t_list  *list;
    int     *data1, *data2, *data3;
    
    // Create a list with 3 nodes
    data1 = malloc(sizeof(int)); *data1 = 10;
    data2 = malloc(sizeof(int)); *data2 = 20;
    data3 = malloc(sizeof(int)); *data3 = 30;
    
    list = ft_lstnew(data1);
    ft_lstadd_back(&list, ft_lstnew(data2));
    ft_lstadd_back(&list, ft_lstnew(data3));
    
    printf("Before clearing: list exists\n");
    
    // Clear the entire list
    ft_lstclear(&list, del_content);
    
    if (list == NULL)
        printf("After clearing: list is NULL (correct!)\n");
    else
        printf("After clearing: list still exists (error!)\n");
    
    return (0);
}*/
