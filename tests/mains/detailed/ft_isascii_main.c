/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:16 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:17 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_isascii");
	ft_test_int("127", ft_isascii(127));
	ft_test_int("128", ft_isascii(128));
	ft_test_int("-1", ft_isascii(-1));
	return (0);
}
