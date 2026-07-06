/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:11:55 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:11:56 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	char	*found;

	ft_test_title("ft_strchr");
	found = ft_strchr("hello", 'l');
	ft_test_str("l", found);
	found = ft_strchr("hello", '\0');
	ft_test_str("\\0", found);
	found = ft_strchr("hello", 'z');
	ft_test_str("z", found);
	return (0);
}
