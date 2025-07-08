/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 14:53:30 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/08 17:31:21 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*arr;
	int	*start;

	if (min >= max)
		return (0);
	arr = malloc((max - min) * sizeof(int));
	if (!arr)
		return (0);
	start = arr;
	while (min < max)
		*arr++ = min++;
	return (start);
}
