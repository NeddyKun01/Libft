/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:34 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:35 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

static void	increase_int(void *content)
{
	(*(int *)content)++;
}

int	main(void)
{
	t_list	*list;

	ft_test_title("ft_lstiter");
	list = ft_lstnew(ft_test_new_int(1));
	ft_lstadd_back(&list, ft_lstnew(ft_test_new_int(2)));
	ft_lstadd_back(&list, ft_lstnew(ft_test_new_int(3)));
	ft_lstiter(list, increase_int);
	ft_test_print_int_node(list->content);
	ft_test_print_int_node(list->next->content);
	ft_test_print_int_node(list->next->next->content);
	printf("\n");
	ft_lstclear(&list, ft_test_del_int);
	return (0);
}
