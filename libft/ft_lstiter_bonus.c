/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:31:29 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:31:32 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*lst is the address of a pointer to a node
 * f is the address of the function to be applied to each node's content
 * to return : none
 * no external function*/
/*Solution
 * to iterate through the lst and apply function*/
void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*current;

	if (!lst || !f)
		return ;
	current = lst;
	while (current)
	{
		f(current->content);
		current = current->next;
	}
}
