/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:49 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:50 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

static void	*double_int(void *content)
{
	return (ft_test_new_int((*(int *)content) * 2));
}

int	main(void)
{
	t_list	*list;
	t_list	*mapped;

	ft_test_title("ft_lstmap");
	list = ft_lstnew(ft_test_new_int(1));
	ft_lstadd_back(&list, ft_lstnew(ft_test_new_int(2)));
	ft_lstadd_back(&list, ft_lstnew(ft_test_new_int(3)));
	mapped = ft_lstmap(list, double_int, ft_test_del_int);
	ft_test_print_int_node(mapped->content);
	ft_test_print_int_node(mapped->next->content);
	ft_test_print_int_node(mapped->next->next->content);
	printf("\n");
	ft_lstclear(&mapped, ft_test_del_int);
	ft_lstclear(&list, ft_test_del_int);
	return (0);
}
