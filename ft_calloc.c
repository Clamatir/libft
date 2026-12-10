/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calloc_ft.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 13:57:05 by ramarque          #+#    #+#             */
/*   Updated: 2026/10/29 14:06:25 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include <stdlib.h>

void	*calloc_ft(unsigned int	nmemb, unsigned int size)
{
	if (nmemb == 0 || size == 0)
		return (NULL);
	if (nmemb > UINT_MAX / size)
		return (NULL);
	return (malloc(nmemb * size));
}