/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:18 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:19 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_isdigit");
	ft_test_int("0", ft_isdigit('0'));
	ft_test_int("9", ft_isdigit('9'));
	ft_test_int("a", ft_isdigit('a'));
	ft_test_int("#", ft_isdigit('#'));
	return (0);
}
