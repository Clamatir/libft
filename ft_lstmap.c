/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:10:07 by ramarque          #+#    #+#             */
/*   Updated: 2026/12/11 04:01:35 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head;
	t_list	**tail;
	t_list	*new_node;
	void	*new_content;

	if (!f)
		return (NULL);
	head = NULL;
	tail = &head;
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			if (del)
				del(new_content);
			ft_lstclear(&head, del);
			return (NULL);
		}
		*tail = new_node;
		tail = &new_node->next;
		lst = lst->next;
	}
	return (head);
}
