/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:32:19 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:32:21 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*lst is the beginning list of the list
 * to return the length of the list
 * no external function to be using */
/*Solution: I have the first list so
 * I can try to loop until the next of the node is null*/
int	ft_lstsize(t_list *lst)
{
	int		count;
	t_list	*current;

	if (!lst)
		return (0);
	current = lst;
	count = 1;
	while (current != NULL)
	{
		if (current->next == NULL)
			return (count);
		else
		{
			count++;
			current = current->next;
		}
	}
	return (count);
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
	int k = 0;
	k = ft_lstsize(first);
	printf("%d", k);
	return (0);
}*/
