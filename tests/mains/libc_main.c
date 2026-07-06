/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libc_main.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:03:26 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:03:27 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include <stdio.h>

static void	print_memory_bytes(unsigned char *bytes, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
	{
		printf("%02X ", bytes[i]);
		i++;
	}
	printf("\n");
}

int	main(void)
{
	unsigned char	buffer[8];
	void			*found;
	int				cmp;

	printf("ft_isalpha('A') = %d\n", ft_isalpha('A'));
	printf("ft_isdigit('7') = %d\n", ft_isdigit('7'));
	printf("ft_isalnum('#') = %d\n", ft_isalnum('#'));
	printf("ft_isascii(128) = %d\n", ft_isascii(128));
	printf("ft_isprint(' ') = %d\n", ft_isprint(' '));
	printf("ft_toupper('q') = %c\n", ft_toupper('q'));
	printf("ft_tolower('Q') = %c\n", ft_tolower('Q'));
	printf("ft_strlen(\"libft\") = %zu\n", ft_strlen("libft"));
	ft_memset(buffer, 0x41, sizeof(buffer));
	print_memory_bytes(buffer, sizeof(buffer));
	ft_bzero(buffer, sizeof(buffer));
	print_memory_bytes(buffer, sizeof(buffer));
	ft_memcpy(buffer, "ABCDEF", 6);
	print_memory_bytes(buffer, 6);
	ft_memmove(buffer + 2, buffer, 4);
	print_memory_bytes(buffer, 6);
	found = ft_memchr(buffer, 'C', 6);
	printf("ft_memchr(..., 'C', 6) = %ld\n", (long)((unsigned char *)found - buffer));
	cmp = ft_memcmp("abc", "abd", 3);
	printf("ft_memcmp(\"abc\", \"abd\", 3) = %d\n", cmp);
	printf("ft_strncmp(\"abc\", \"abd\", 2) = %d\n", ft_strncmp("abc", "abd", 2));
	printf("ft_atoi(\"   -42abc\") = %d\n", ft_atoi("   -42abc"));
	return (0);
}
