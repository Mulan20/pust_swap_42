/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:29:04 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:29:09 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*lst is the address to a pointer to the first node
 * new is the address of a pointer which
 * is supposed to be added after the first node
 * what to do : to add the node to the end of the list */
/*Solution
 * to put new in the lst->next*/
void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*current;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		new->next = NULL;
		return ;
	}
	current = *lst;
	while (current->next != NULL)
		current = current->next;
	current->next = new;
}
/*
#include <stdio.h>
int	main(void)
{
	int a = 1;
	int b = 10;

	t_list *first = ft_lstnew(&a);
	t_list *second = ft_lstnew(&b);
	ft_lstadd_back(&first, second);
	t_list *current;
	current = first;
	int i = 0;
	while (current != NULL)
	{
		printf("Node %d: %d\n", i, *(int *)current->content);
                current = current->next;
             	i++;
	}
	return (0);
}*/
