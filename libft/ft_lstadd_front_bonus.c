/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:29:18 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:29:21 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*lst : address of a pointer to the first node of the list
 * new: the address of a pointer to the node to be added 
 * return : none
 * external function: none 
 * to do: to add the node new at the beginning of the list */

/*Solution
 * to put new in front of lst 
 * to put the "next" of new to be lst
 * this does the swapping of the list*/
void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
