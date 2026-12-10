/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:08:08 by ramarque          #+#    #+#             */
/*   Updated: 2026/12/10 18:08:08 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int ft_lstsize(t_list *lst)
{
    unsigned int count;

    count = 0;
    while (lst)
    {
        count++;
        lst = lst->next;
    }
    return (count);
}