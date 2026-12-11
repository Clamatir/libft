/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 12:56:28 by ramarque          #+#    #+#             */
/*   Updated: 2026/12/11 03:38:14 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dsize)
{
	size_t	dst_len;

	dst_len = 0;
	while (dst_len < dsize && dst[dst_len] != '\0')
		dst_len++;
	if (dst_len == dsize)
		return (dsize + ft_strlen(src));
	return (dst_len + ft_strlcpy(dst + dst_len, src, dsize - dst_len));
}
