/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: epinard <epinard@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 13:33:57 by epinard           #+#    #+#             */
/*   Updated: 2025/11/27 16:05:03 by epinard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*s;

	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	s = ft_lstlast(*lst);
	s->next = new;
}

/*int	main(void)
{
	t_list *head = NULL;

	t_list *n1 = ft_lstnew("C");
	t_list *n2 = ft_lstnew("B");
	t_list *n3 = ft_lstnew("A");

	t_list *n4 = ft_lstnew("D");

	ft_lstadd_front(&head, n1);
	ft_lstadd_front(&head, n2);
	ft_lstadd_front(&head, n3);

	ft_lstadd_back(&head, n4);
	printf("%s", ft_lstlast(head)->content);
}*/