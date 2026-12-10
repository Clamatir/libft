/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:21:35 by ramarque          #+#    #+#             */
/*   Updated: 2026/12/10 18:06:57 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stdlib.h>
# include <limits.h>

int		isalpha(int c);
int		isdigit(int c);
int		isalnum(int c);
int		isascii(int c);
int		isprint(int c);
char	*strlen(const char *s);
void	*memset(void *b, int c, unsigned int len);
int		bzero(void *s, unsigned int n);
void	*memcpy(void *dst, const void *src, unsigned int n);
void	*memmove(void *dst, const void *src, unsigned int len);
char	*strlcpy(char *dst, const char *src, unsigned int dstsize);
char	*strlcat(char *dst, const char *src, unsigned int dstsize);
int		strncmp(const char *s1, const char *s2, unsigned int n);
char	*strnstr(const char *haystack, const char *needle, unsigned int len);
void	*memchr(const void *s, int c, unsigned int n);
int		memcmp(const void *s1, const void *s2, unsigned int n);
char	*strrchr(const char *s, int c);
char	*ft_strdup(char *src);
char	*ft_substr(char const *s, unsigned int start, size_t len);
void	*calloc_ft(unsigned int nmemb, unsigned int size);

typedef struct  s_list
{
    void			*content;
    struct s_list	*next;
}	            t_list;


#endif
