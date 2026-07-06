/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:12:57 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:12:58 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_strncmp");
	ft_test_int("equal", ft_strncmp("abc", "abc", 3));
	ft_test_int("diff", ft_strncmp("abc", "abd", 3));
	ft_test_int("limit 0", ft_strncmp("abc", "xyz", 0));
	return (0);
}
