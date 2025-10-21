/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stee <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 20:27:36 by stee              #+#    #+#             */
/*   Updated: 2025/10/13 20:46:21 by stee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	diff;
	int	i;
	int	*arr;

	if (min >= max)
		return (0);
	diff = max - min;
	arr = malloc(diff * sizeof(int));
	if (arr == NULL)
		return (0);
	i = 0;
	while (min < max)
	{
		arr[i] = min++;
		i++;
	}
	return (arr);
}
