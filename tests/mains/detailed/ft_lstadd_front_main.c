/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_main.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:27 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:28 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	t_list	*list;
	t_list	*node;

	ft_test_title("ft_lstadd_front");
	list = ft_lstnew(ft_test_new_int(2));
	ft_lstadd_back(&list, ft_lstnew(ft_test_new_int(3)));
	node = ft_lstnew(ft_test_new_int(1));
	ft_lstadd_front(&list, node);
	ft_test_int("first", *(int *)list->content);
	ft_test_int("second", *(int *)list->next->content);
	ft_lstdelone(list->next->next, ft_test_del_int);
	ft_lstdelone(list->next, ft_test_del_int);
	ft_lstdelone(list, ft_test_del_int);
	return (0);
}
