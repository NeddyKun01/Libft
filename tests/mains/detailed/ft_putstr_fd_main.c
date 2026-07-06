/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd_main.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:11:46 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:11:47 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_putstr_fd");
	ft_putstr_fd("hello", 1);
	ft_putchar_fd('\n', 1);
	ft_putstr_fd("libft", 1);
	ft_putchar_fd('\n', 1);
	return (0);
}
