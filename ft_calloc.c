/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ethan <ethan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 17:23:19 by ethan             #+#    #+#             */
/*   Updated: 2025/11/23 12:45:50 by ethan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t lentab, size_t oct)
{
	void	*p;

	if (oct != 0 && lentab > SIZE_MAX / oct)
		return (NULL);
	p = malloc(lentab * oct);
	if (p == NULL)
		return (NULL);
	ft_bzero(p, lentab * oct);
	return (p);
}

/*int	main(void)
{
	int	*t;

	t = ft_calloc(5, sizeof(int));
	if (t == NULL)
		return (1);
	for (int i = 0; i < 5; i++)
		printf("%d ", t[i]);
	free(t);
	return (0);
}*/
