/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:06:01 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:06:02 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	unsigned char	source[6] = { 'A', 'B', 'C', 'D', 'E', '\0' };
	unsigned char	dest[6];

	ft_test_title("ft_memcpy");
	ft_memcpy(dest, source, sizeof(source));
	ft_test_hex_bytes(dest, sizeof(dest));
	return (0);
}
