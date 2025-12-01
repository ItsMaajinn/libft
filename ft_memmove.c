/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ethan <ethan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 12:02:32 by ethan             #+#    #+#             */
/*   Updated: 2025/11/26 23:12:17 by ethan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned char	*chevauchement(unsigned char *pdest,
		unsigned char *psrc, size_t n)
{
	while (n > 0)
	{
		n--;
		pdest[n] = psrc[n];
	}
	return (pdest);
}

void	*ft_memmove(void *dest, void *src, size_t n)
{
	size_t			i;
	unsigned char	*pdest;
	unsigned char	*psrc;

	i = 0;
	pdest = (unsigned char *)dest;
	psrc = (unsigned char *)src;
	if (dest == NULL && src == NULL)
		return (NULL);
	if (psrc > pdest)
	{
		while (i < n)
		{
			pdest[i] = psrc[i];
			i++;
		}
	}
	else
		chevauchement(pdest, psrc, n);
	return (dest);
}
