/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strlcpy_ft.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 12:56:40 by ramarque          #+#    #+#             */
/*   Updated: 2026/10/29 12:56:43 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*strlcpy(char *dst, const char *src, unsigned int dstsize)
{
	unsigned int	i;

	if (dstsize == 0)
		return (strlen(src));
	i = 0;
	while (src[i] && i < dstsize - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (strlen(src));
}
