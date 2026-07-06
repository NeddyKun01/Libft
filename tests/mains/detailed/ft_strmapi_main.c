/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:12:55 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:12:56 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

static char	shift_char(unsigned int i, char c)
{
	return (c + i);
}

int	main(void)
{
	char	*result;

	ft_test_title("ft_strmapi");
	result = ft_strmapi("abcd", shift_char);
	ft_test_str("shift", result);
	free(result);
	return (0);
}
