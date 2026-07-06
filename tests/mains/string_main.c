/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   string_main.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:03:09 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:03:10 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include <stdio.h>

static void	print_split(char **split)
{
	size_t	i;

	i = 0;
	while (split[i])
	{
		printf("[%zu] %s\n", i, split[i]);
		free(split[i]);
		i++;
	}
	free(split);
}

int	main(void)
{
	char	base[32];
	char	*join;
	char	*dup;
	char	*sub;
	char	*trim;
	char	*needle;
	char	**split;

	printf("ft_strchr(\"hello\", 'l') = %s\n", ft_strchr("hello", 'l'));
	printf("ft_strrchr(\"hello\", 'l') = %s\n", ft_strrchr("hello", 'l'));
	needle = ft_strnstr("libft project", "pro", 12);
	printf("ft_strnstr(\"libft project\", \"pro\", 12) = %s\n",
		needle ? needle : "(null)");
	printf("ft_strlen(\"hello\") = %zu\n", ft_strlen("hello"));
	ft_strlcpy(base, "hello", sizeof(base));
	printf("ft_strlcpy -> %s\n", base);
	printf("ft_strlcat result = %zu\n", ft_strlcat(base, " world", sizeof(base)));
	printf("ft_strlcat buffer = %s\n", base);
	join = ft_strjoin("hello", " world");
	printf("ft_strjoin = %s\n", join);
	dup = ft_strdup(join);
	printf("ft_strdup = %s\n", dup);
	sub = ft_substr(join, 3, 4);
	printf("ft_substr = %s\n", sub);
	trim = ft_strtrim("   hello   ", " ");
	printf("ft_strtrim = %s\n", trim);
	split = ft_split("one  two   three", ' ');
	print_split(split);
	needle = ft_strnstr("libft", "ft", 5);
	printf("ft_strnstr(\"libft\", \"ft\", 5) = %s\n", needle ? needle : "(null)");
	free(join);
	free(dup);
	free(sub);
	free(trim);
	return (0);
}
