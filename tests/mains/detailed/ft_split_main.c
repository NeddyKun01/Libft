/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_main.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:11:50 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:11:51 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	char	**split;
	size_t	i;

	ft_test_title("ft_split");
	split = ft_split("one  two   three", ' ');
	i = 0;
	while (split && split[i])
	{
		printf("[%zu] %s\n", i, split[i]);
		i++;
	}
	ft_test_free_split(split);
	split = ft_split(",,,a,,b,c,,", ',');
	i = 0;
	while (split && split[i])
	{
		printf("[%zu] %s\n", i, split[i]);
		i++;
	}
	ft_test_free_split(split);
	return (0);
}
