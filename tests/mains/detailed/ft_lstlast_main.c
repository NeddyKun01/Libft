/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:41 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:42 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	t_list	*list;
	t_list	*last;

	ft_test_title("ft_lstlast");
	list = ft_lstnew(ft_test_new_int(1));
	ft_lstadd_back(&list, ft_lstnew(ft_test_new_int(2)));
	ft_lstadd_back(&list, ft_lstnew(ft_test_new_int(3)));
	last = ft_lstlast(list);
	ft_test_int("last", *(int *)last->content);
	ft_lstclear(&list, ft_test_del_int);
	return (0);
}
