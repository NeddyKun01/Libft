/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:02 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:03 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_isalnum");
	ft_test_int("A", ft_isalnum('A'));
	ft_test_int("7", ft_isalnum('7'));
	ft_test_int("?", ft_isalnum('?'));
	return (0);
}
