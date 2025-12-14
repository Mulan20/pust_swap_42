/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:31:57 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:31:59 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*lst : address to the pointer of a node
 * f is the function applied to each content
 * del is the function used to dekete each content
 * to return : a new list or NULL if the allocation fails
 * functions to use : malloc and free*/
/*Solution
 * to iterate through the list lst and apply function to
 * each content and create a new list and del if needed */
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlist;
	t_list	*newnode;

	if (!lst || !f || !del)
		return (NULL);
	newlist = NULL;
	while (lst)
	{
		newnode = ft_lstnew(f(lst->content));
		if (!newnode)
		{
			ft_lstclear(&newlist, del);
			return (NULL);
		}
		ft_lstadd_back(&newlist, newnode);
		lst = lst ->next;
	}
	return (newlist);
}
