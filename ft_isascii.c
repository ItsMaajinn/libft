/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ethan <ethan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 10:59:31 by ethan             #+#    #+#             */
/*   Updated: 2025/11/20 11:01:59 by ethan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/*int	main(void)
{
#include <stdio.h>

	printf("%d\n", ft_isascii('A')); // 1
	printf("%d\n", ft_isascii(¡)); // 0
	printf("%d\n", ft_isascii(-5));  // 0
	printf("%d\n", ft_isascii(127)); // 1
}*/
