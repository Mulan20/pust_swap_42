/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:31:43 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:31:47 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*lst : beginning of the list
 * to return the last node of the list
 * no external funtion to use
*/
/*Solution
 * In order to find the last node of this list, 
 * Try to loop until you find next of the node with the value NULL*/
t_list	*ft_lstlast(t_list *lst)
{
	t_list	*current;
	t_list	*last;

	if (!lst)
		return (0);
	current = lst;
	last = NULL;
	while (current)
	{
		if (current->next == NULL)
		{
			last = current;
			return (last);
		}
		else
		{
			current = current->next;
		}
	}
	return (last);
}
/*
#include <stdio.h>
int	main(void)
{
	int a = 1;
        int b = 10;
        int c = 100;

        t_list *first = ft_lstnew(&a);
        t_list *second = ft_lstnew(&b);
        t_list *third = ft_lstnew(&c);

        ft_lstadd_front(&third, second);
        ft_lstadd_front(&second, first);
         t_list  *current;
        int     i;

        current = first;
        i = 0;
        while (current != NULL)
        {
                printf("Node %d: %d\n", i, *(int *)current->content);
                current = current->next;
                i++;
        }
	t_list *last; 
	last = ft_lstlast(first);
	printf("%d", *(int *)last->content);
	return (0);
}*/
