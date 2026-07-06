/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:12:45 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:12:46 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	char	*join;

	ft_test_title("ft_strjoin");
	join = ft_strjoin("hello", " world");
	ft_test_str("join", join);
	free(join);
	join = ft_strjoin("", "libft");
	ft_test_str("left empty", join);
	free(join);
	return (0);
}
