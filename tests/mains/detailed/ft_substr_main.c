/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:13:10 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:13:11 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	char	*sub;

	ft_test_title("ft_substr");
	sub = ft_substr("libft", 0, 3);
	ft_test_str("start 0", sub);
	free(sub);
	sub = ft_substr("libft", 2, 99);
	ft_test_str("long len", sub);
	free(sub);
	sub = ft_substr("libft", 99, 2);
	ft_test_str("out of range", sub);
	free(sub);
	return (0);
}
