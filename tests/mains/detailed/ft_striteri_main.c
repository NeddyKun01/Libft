/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri_main.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:12:05 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:12:06 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

static void	make_upper(unsigned int i, char *c)
{
	(void)i;
	if (*c >= 'a' && *c <= 'z')
		*c = ft_toupper(*c);
}

int	main(void)
{
	char	text[] = "libft";

	ft_test_title("ft_striteri");
	ft_striteri(text, make_upper);
	ft_test_str("upper", text);
	return (0);
}
