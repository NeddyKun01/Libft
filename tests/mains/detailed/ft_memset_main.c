/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:06:11 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:06:12 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	unsigned char	buffer[8];

	ft_test_title("ft_memset");
	ft_memset(buffer, 0x41, sizeof(buffer));
	ft_test_hex_bytes(buffer, sizeof(buffer));
	ft_memset(buffer, 0x00, sizeof(buffer));
	ft_test_hex_bytes(buffer, sizeof(buffer));
	return (0);
}
