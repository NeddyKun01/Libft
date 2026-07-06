/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd_main.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:11:33 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:11:34 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	ft_test_title("ft_putendl_fd");
	ft_putendl_fd("hello", 1);
	ft_putendl_fd("libft", 1);
	return (0);
}
