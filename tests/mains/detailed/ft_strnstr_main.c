/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:13:00 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:13:01 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	char	*found;

	ft_test_title("ft_strnstr");
	found = ft_strnstr("libft project", "pro", 12);
	ft_test_str("pro", found);
	found = ft_strnstr("libft project", "", 12);
	ft_test_str("empty", found);
	found = ft_strnstr("libft project", "zzz", 12);
	ft_test_str("zzz", found);
	return (0);
}
