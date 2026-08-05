/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kusimsek <kusimsek@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 00:29:30 by kusimsek          #+#    #+#             */
/*   Updated: 2026/08/03 01:09:47 by kusimsek         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	size;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	*range = malloc(size * sizeof(int));
	if (*range == NULL)
		return (-1);
	i = 0;
	while (i < size)
	{
		(*range)[i] = min + i;
		i++;
	}
	return (size);
}
/*
int	main(void)
{
	int	*range;
	int	size;
	int	i;

	size = ft_ultimate_range(&range, -2, 3);
	__builtin_printf("size = %d\n", size);
	i = 0;
	while (i < size)
	{
		__builtin_printf("%d ", range[i]);
		i++;
	}
	__builtin_printf("\n");
	free(range);
	return (0);
}
*/
