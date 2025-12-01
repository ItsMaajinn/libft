/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: epinard <epinard@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 13:04:39 by epinard           #+#    #+#             */
/*   Updated: 2025/11/27 16:04:51 by epinard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}

/*int	main(void)
{
	t_list	*head;
	t_list	*n1;
	t_list	*n2;

	head = NULL;
	n1 = ft_lstnew("World");
	n2 = ft_lstnew("Hello");
	ft_lstadd_front(&head, n1);
	ft_lstadd_front(&head, n2);
	printf("%s\n", (char *)head->content);
	printf("%s\n", (char *)head->next->content);
}*/
