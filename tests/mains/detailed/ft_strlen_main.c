/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:12:53 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:12:54 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_strlen");
	ft_test_size("\"\"", ft_strlen(""));
	ft_test_size("\"libft\"", ft_strlen("libft"));
	ft_test_size("\"hello world\"", ft_strlen("hello world"));
	return (0);
}
