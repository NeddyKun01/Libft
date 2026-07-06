/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup_main.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:12:00 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:12:01 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	char	*copy;

	ft_test_title("ft_strdup");
	copy = ft_strdup("libft");
	ft_test_str("copy", copy);
	free(copy);
	copy = ft_strdup("");
	ft_test_str("empty", copy);
	free(copy);
	return (0);
}
