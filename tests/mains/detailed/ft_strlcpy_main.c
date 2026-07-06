/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:12:50 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:12:51 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	char	buffer[10];
	size_t	result;

	ft_test_title("ft_strlcpy");
	result = ft_strlcpy(buffer, "hello", sizeof(buffer));
	ft_test_size("result", result);
	ft_test_str("buffer", buffer);
	result = ft_strlcpy(buffer, "truncate", 5);
	ft_test_size("result", result);
	ft_test_str("buffer", buffer);
	return (0);
}
