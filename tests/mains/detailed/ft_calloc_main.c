/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:03:53 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:03:54 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	int	*values;
	size_t	i;

	ft_test_title("ft_calloc");
	values = ft_calloc(4, sizeof(int));
	if (!values)
		return (1);
	i = 0;
	while (i < 4)
	{
		ft_test_size("index", i);
		ft_test_int("value", values[i]);
		i++;
	}
	free(values);
	return (0);
}
