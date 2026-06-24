/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvovlas <lvovlas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:31:52 by lvovlas           #+#    #+#             */
/*   Updated: 2026/06/08 12:16:57 by lvovlas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	needle_len;

	needle_len = ft_strlen((needle));
	if (!needle_len)
		return ((char *) haystack);
	while (*haystack && ft_strncmp(needle, haystack, needle_len) && len)
	{
		haystack++;
		len--;
	}
	if (!len)
		return (NULL);
	return ((char *) haystack);
}
