/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 10:54:34 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/08 11:17:21 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>

int	ft_recursive_factorial(int nb)
{
	int	sub_result;

	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	sub_result = ft_recursive_factorial(nb - 1);
	if (sub_result == 0 || nb > INT_MAX / sub_result)
		return (0);
	return (nb * sub_result);
}
