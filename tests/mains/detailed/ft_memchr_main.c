/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:05:50 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:05:51 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	unsigned char	buffer[6] = { 'A', 'B', 'C', 'D', 'E', '\0' };
	void			*found;

	ft_test_title("ft_memchr");
	found = ft_memchr(buffer, 'C', 6);
	ft_test_ptr("found C", found);
	found = ft_memchr(buffer, 'Z', 6);
	ft_test_ptr("found Z", found);
	return (0);
}
