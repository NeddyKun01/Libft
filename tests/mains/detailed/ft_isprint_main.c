/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:21 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:22 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_isprint");
	ft_test_int("space", ft_isprint(' '));
	ft_test_int("tilde", ft_isprint('~'));
	ft_test_int("31", ft_isprint(31));
	return (0);
}
