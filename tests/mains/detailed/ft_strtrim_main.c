/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim_main.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 21:13:05 by neddykun          #+#    #+#             */
/*   Updated: 2026/07/06 21:13:06 by neddykun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_utils.h"

int	main(void)
{
	char	*trim;

	ft_test_title("ft_strtrim");
	trim = ft_strtrim("   hello   ", " ");
	ft_test_str("spaces", trim);
	free(trim);
	trim = ft_strtrim("--libft--", "-");
	ft_test_str("dashes", trim);
	free(trim);
	return (0);
}
