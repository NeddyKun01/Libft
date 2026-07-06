/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:13:14 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:13:15 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_toupper");
	ft_test_int("a", ft_toupper('a'));
	ft_test_int("Z", ft_toupper('Z'));
	ft_test_int("?", ft_toupper('?'));
	return (0);
}
