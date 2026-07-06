/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lists_main.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:03:19 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:03:20 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include <stdio.h>

static void	print_int(void *content)
{
	printf("%d ", *(int *)content);
}

static void	*double_int(void *content)
{
	int	*value;
	int	*result;

	value = (int *)content;
	result = malloc(sizeof(int));
	if (!result)
		return (NULL);
	*result = (*value) * 2;
	return (result);
}

static void	del_int(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*list;
	t_list	*node;
	t_list	*mapped;
	int		*a;
	int		*b;
	int		*c;

	a = malloc(sizeof(int));
	b = malloc(sizeof(int));
	c = malloc(sizeof(int));
	*a = 1;
	*b = 2;
	*c = 3;
	list = ft_lstnew(a);
	ft_lstadd_back(&list, ft_lstnew(b));
	ft_lstadd_back(&list, ft_lstnew(c));
	printf("ft_lstsize = %d\n", ft_lstsize(list));
	node = ft_lstlast(list);
	printf("ft_lstlast = %d\n", *(int *)node->content);
	ft_lstiter(list, print_int);
	printf("\n");
	mapped = ft_lstmap(list, double_int, del_int);
	ft_lstiter(mapped, print_int);
	printf("\n");
	ft_lstclear(&mapped, del_int);
	ft_lstclear(&list, del_int);
	return (0);
}
