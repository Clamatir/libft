/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:02:17 by ramarque          #+#    #+#             */
/*   Updated: 2026/12/10 18:02:17 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char **ft_split(char const *s, char c)
{
    char	**result;
    size_t	i;
    size_t	j;
    size_t	start;

    if (!s)
        return (NULL);
    result = (char **) malloc((ft_count_words(s, c) + 1) * sizeof(char *));
    if (!result)
        return (NULL);
    i = 0;
    j = 0;
    while (s[i])
    {
        while (s[i] == c)
            i++;
        if (s[i])
        {
            start = i;
            while (s[i] && s[i] != c)
                i++;
            result[j++] = ft_substr(s, start, i - start);
        }
    }
    result[j] = NULL;
    return (result);
}