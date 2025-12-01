/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ethan <ethan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:53:33 by ethan             #+#    #+#             */
/*   Updated: 2025/11/21 16:04:25 by ethan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*p1;
	unsigned char	*p2;

	i = 0;
	p1 = (unsigned char *)s1;
	p2 = (unsigned char *)s2;
	if (n == 0)
		return (0);
	while (i < n - 1 && (p1[i] == p2[i]))
		i++;
	return (p1[i] - p2[i]);
}

/*int	main(void)
{
	char oe[] = "ABCD";
	char po[] = "AZ";

#include <stdio.h>

	printf("%d", ft_memcmp(oe, po, 2));
}*/