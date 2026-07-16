/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvovlas <lvovlas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:31:52 by lvovlas           #+#    #+#             */
/*   Updated: 2026/07/16 15:46:42 by lvovlas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./libft.h"
#include <bsd/string.h>
#include <stdio.h>

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	needle_len;

	needle_len = ft_strlen((needle));
	if (!len && *haystack && *needle)
		return (NULL);
	if (len <= 0 || !haystack)
		return ((char *) haystack);
	if (!needle_len)
		return ((char *) haystack);
	while (*haystack && ft_strncmp(needle, haystack, needle_len) && len && needle_len < len)
	{
		haystack++;
		len--;
	}
	if (len <= 0 || ft_strncmp(needle, haystack, needle_len))
		return (NULL);
	return ((char *) haystack);
}

//int	main()
//{
//	char *haystack = "";
//	char *needle = "";
//
//	printf("%s\n", ft_strnstr(haystack, needle,0 ));
//	printf("%s\n", strnstr(haystack, needle, 0));
//
//	return (0);
//}
