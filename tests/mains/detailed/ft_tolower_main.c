/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:13:12 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:13:13 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_tolower");
	ft_test_int("A", ft_tolower('A'));
	ft_test_int("z", ft_tolower('z'));
	ft_test_int("?", ft_tolower('?'));
	return (0);
}
