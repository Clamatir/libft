/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:09:13 by ramarque          #+#    #+#             */
/*   Updated: 2026/12/10 18:09:13 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void ft_lstclear(t_list **lst, void (*del)(void*))
{
    t_list *current;
    t_list *next_node;

    if (!lst || !del)
        return ;
    current = *lst;
    while (current)
    {
        next_node = current->next;
        del(current->content);
        free(current);
        current = next_node;
    }
    *lst = NULL;
}