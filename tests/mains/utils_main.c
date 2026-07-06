/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_main.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:03:00 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:03:01 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include <stdio.h>

static char	shift_char(unsigned int index, char c)
{
	return (c + index);
}

static void	upper_char(unsigned int index, char *c)
{
	(void)index;
	if (*c >= 'a' && *c <= 'z')
		*c = ft_toupper(*c);
}

int	main(void)
{
	char	*mapped;
	char	buffer[32];

	mapped = ft_itoa(-12345);
	printf("ft_itoa = %s\n", mapped);
	free(mapped);
	mapped = ft_strmapi("abcd", shift_char);
	printf("ft_strmapi = %s\n", mapped);
	ft_striteri(mapped, upper_char);
	printf("ft_striteri = %s\n", mapped);
	ft_strlcpy(buffer, "write", sizeof(buffer));
	ft_putchar_fd('\n', 1);
	ft_putstr_fd(buffer, 1);
	ft_putendl_fd(" line", 1);
	ft_putnbr_fd(42, 1);
	ft_putchar_fd('\n', 1);
	free(mapped);
	return (0);
}
