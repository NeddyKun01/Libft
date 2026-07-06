/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_utils.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:13:17 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:13:18 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_TEST_UTILS_H
# define FT_TEST_UTILS_H

# include "../../../libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>

static inline void	ft_test_title(const char *name)
{
	printf("\n=== %s ===\n", name);
}

static inline void	ft_test_str(const char *label, const char *value)
{
	printf("%s: %s\n", label, value ? value : "(null)");
}

static inline void	ft_test_int(const char *label, int value)
{
	printf("%s: %d\n", label, value);
}

static inline void	ft_test_size(const char *label, size_t value)
{
	printf("%s: %zu\n", label, value);
}

static inline void	ft_test_ptr(const char *label, const void *value)
{
	printf("%s: %p\n", label, value);
}

static inline void	ft_test_hex_bytes(const unsigned char *buffer, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
	{
		printf("%02X ", buffer[i]);
		i++;
	}
	printf("\n");
}

static inline int	*ft_test_new_int(int value)
{
	int	*number;

	number = malloc(sizeof(int));
	if (number)
		*number = value;
	return (number);
}

static inline void	ft_test_free_split(char **split)
{
	size_t	i;

	i = 0;
	while (split && split[i])
		free(split[i++]);
	free(split);
}

static inline void	ft_test_print_int_node(void *content)
{
	printf("%d ", *(int *)content);
}

static inline void	ft_test_del_int(void *content)
{
	free(content);
}

#endif
