/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero_main.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:03:46 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:03:47 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	unsigned char	buffer[8];

	ft_test_title("ft_bzero");
	ft_memset(buffer, 0x7F, sizeof(buffer));
	ft_test_hex_bytes(buffer, sizeof(buffer));
	ft_bzero(buffer, sizeof(buffer));
	ft_test_hex_bytes(buffer, sizeof(buffer));
	return (0);
}
