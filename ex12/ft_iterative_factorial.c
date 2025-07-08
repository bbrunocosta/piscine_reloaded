/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 10:27:35 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/08 11:19:16 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>

int	ft_iterative_factorial(int nb)
{
	int	acumulator;
	int	i;

	acumulator = 1;
	i = 1;
	if (nb < 0)
		return (0);
	while (i <= nb)
	{		
		if (acumulator > INT_MAX / i)
			return (0);
		acumulator *= i++;
	}
	return (acumulator);
}
