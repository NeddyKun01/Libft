/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:04:13 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:04:14 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_isalpha");
	ft_test_int("A", ft_isalpha('A'));
	ft_test_int("z", ft_isalpha('z'));
	ft_test_int("1", ft_isalpha('1'));
	ft_test_int("?", ft_isalpha('?'));
	return (0);
}
