/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_main.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:23 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:24 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	char	*number;

	ft_test_title("ft_itoa");
	number = ft_itoa(0);
	ft_test_str("0", number);
	free(number);
	number = ft_itoa(-12345);
	ft_test_str("-12345", number);
	free(number);
	number = ft_itoa(INT_MIN);
	ft_test_str("INT_MIN", number);
	free(number);
	return (0);
}
