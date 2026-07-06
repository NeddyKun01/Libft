/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:06:06 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:06:07 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	unsigned char	buffer[8] = { 'A', 'B', 'C', 'D', 'E', 'F', '\0', '\0' };

	ft_test_title("ft_memmove");
	ft_test_hex_bytes(buffer, 6);
	ft_memmove(buffer + 2, buffer, 4);
	ft_test_hex_bytes(buffer, 6);
	ft_memmove(buffer, buffer + 2, 4);
	ft_test_hex_bytes(buffer, 6);
	return (0);
}
