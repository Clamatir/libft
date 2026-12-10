/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:01:30 by ramarque          #+#    #+#             */
/*   Updated: 2026/12/10 18:01:30 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char *ft_strtrim(char const *s1, char const *set)
{
    char	*trimmed;
    size_t	start;
    size_t	end;

    if (!s1 || !set)
        return (NULL);
    start = 0;
    while (s1[start] && ft_strchr(set, s1[start]))
        start++;
    end = ft_strlen(s1);
    while (end > start && ft_strchr(set, s1[end - 1]))
        end--;
    trimmed = (char *) malloc((end - start + 1) * sizeof(char));
    if (!trimmed)
        return (NULL);
    ft_strlcpy(trimmed, s1 + start, end - start + 1);
    return (trimmed);
}