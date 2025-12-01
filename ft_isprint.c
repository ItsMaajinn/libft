/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ethan <ethan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 11:02:31 by ethan             #+#    #+#             */
/*   Updated: 2025/11/20 11:05:05 by ethan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

/*int	main(void)
{
#include <stdio.h>

	printf("%d\n", ft_isprint('A'));  // 1
	printf("%d\n", ft_isprint(' '));  // 1
	printf("%d\n", ft_isprint('\n')); // 0
	printf("%d\n", ft_isprint(127));  // 0
}*/
