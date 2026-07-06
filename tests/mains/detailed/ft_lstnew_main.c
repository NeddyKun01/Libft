/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:05:35 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:05:36 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	t_list	*node;
	int		*value;

	ft_test_title("ft_lstnew");
	value = ft_test_new_int(42);
	node = ft_lstnew(value);
	ft_test_int("content", *(int *)node->content);
	ft_test_ptr("next", node->next);
	ft_lstdelone(node, ft_test_del_int);
	return (0);
}
