/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_main.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:32 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:33 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	t_list	*node;

	ft_test_title("ft_lstdelone");
	node = ft_lstnew(ft_test_new_int(99));
	ft_test_int("before", *(int *)node->content);
	ft_lstdelone(node, ft_test_del_int);
	ft_test_title("node deleted");
	return (0);
}
