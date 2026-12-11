/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 02:45:09 by ramarque          #+#    #+#             */
/*   Updated: 2026/12/11 04:07:10 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *str, char c)
{
	int	count;

	count = 0;
	while (*str)
	{
		if (*str != c && (*(str + 1) == c || *(str + 1) == '\0'))
			count++;
		str++;
	}
	return (count);
}

static size_t	word_len(char *str, char c)
{
	size_t	length;

	length = 0;
	while (str[length] && str[length] != c)
		length++;
	return (length);
}

static char	**free_all(char **result, size_t i)
{
	while (i > 0)
	{
		i--;
		free(result[i]);
	}
	free(result);
	return (NULL);
}

static char	**fill(char **result, char const *s, char c)
{
	size_t	i;
	size_t	len;

	i = 0;
	while (*s)
	{
		if (*s == c)
			s++;
		else
		{
			len = word_len((char *) s, c);
			result[i] = ft_substr(s, 0, len);
			if (!result[i])
				return (free_all(result, i));
			s += len;
			i++;
		}
	}
	result[i] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;

	if (!s)
		return (NULL);
	result = (char **) malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	return (fill(result, s, c));
}
/*
#include <stdio.h>
int main(int argc, char **argv)
{
if (argc != 3)
{
printf("Usage: %s <string> <char>\n", argv[0]);
return 1;
}

char **result = ft_split(argv[1], *argv[2]);
if (!result)
return 1;

printf("char: '%c'\n", *argv[2]);
for (int i = 0; result[i] != NULL; i++)
printf("word %d: %s\n", i + 1, result[i]);
return 0;
}
*/
