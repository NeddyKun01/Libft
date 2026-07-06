/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:05:55 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:05:57 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_memcmp");
	ft_test_int("same", ft_memcmp("abc", "abc", 3));
	ft_test_int("diff", ft_memcmp("abc", "abd", 3));
	ft_test_int("short compare", ft_memcmp("abc", "abd", 2));
	return (0);
}
