/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:12:48 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:12:49 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	char	buffer[16] = "hello";
	size_t	result;

	ft_test_title("ft_strlcat");
	result = ft_strlcat(buffer, " world", sizeof(buffer));
	ft_test_size("result", result);
	ft_test_str("buffer", buffer);
	result = ft_strlcat(buffer, "!", 8);
	ft_test_size("truncated result", result);
	ft_test_str("buffer", buffer);
	return (0);
}
