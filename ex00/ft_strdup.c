/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kusimsek <kusimsek@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 00:28:51 by kusimsek          #+#    #+#             */
/*   Updated: 2026/07/30 22:57:33 by kusimsek         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		i;
	int		len;
	char	*copy;

	len = 0;
	while (src[len])
		len++;
	copy = malloc((len + 1) * sizeof(char));
	if (copy == NULL)
		return (NULL);
	i = 0;
	while (src[i])
	{
		copy[i] = src[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}
/*
#include <string.h>

int	main(void)
{
	char	src[] = "Lo Siento";
	char	*biG;
	char	*orig;

	biG = ft_strdup(src);
	orig = strdup(src);
	__builtin_printf("Source: %s\n", src);
	__builtin_printf("Strdup: %s\n", orig);
	__builtin_printf("My func: %s\n", biG);
	biG[0] = 'l';
	__builtin_printf("lil changemnt \nSource: %s\n", src);
	__builtin_printf("mine again: %s\n", biG);
	free(biG);
	free(orig);
	return (0);
}
*/
