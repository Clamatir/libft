/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:02:39 by ramarque          #+#    #+#             */
/*   Updated: 2026/12/10 18:02:39 by ramarque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char *ft_itoa(int n)
{
    char	*str;
    long	num;
    size_t	len;

    num = n;
    len = (n <= 0) ? 1 : 0;
    while (num)
    {
        num /= 10;
        len++;
    }
    str = (char *) malloc((len + 1) * sizeof(char));
    if (!str)
        return (NULL);
    str[len] = '\0';
    num = n;
    if (num < 0)
        num = -num;
    while (len--)
    {
        str[len] = (num % 10) + '0';
        num /= 10;
    }
    if (n < 0)
        str[0] = '-';
    return (str);
}