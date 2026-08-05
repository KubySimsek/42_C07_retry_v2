/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kusimsek <kusimsek@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 00:30:22 by kusimsek          #+#    #+#             */
/*   Updated: 2026/08/05 23:52:57 by kusimsek         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_check_nlen_base(char *base);
int	ft_atoi_base(char *str, char *base);

int	ft_nbr_len(int nbr, int len)
{
	int	size;

	size = 1;
	if (nbr < 0)
	{
		size++;
		while (nbr <= -len)
		{
			nbr = nbr / len;
			size++;
		}
	}
	else
	{
		while (nbr >= len)
		{
			nbr = nbr / len;
			size++;
		}
	}
	return (size);
}

void	ft_fill_base(int nbr, char *base, char *result, int *i)
{
	int		len;
	char	a;

	len = ft_check_nlen_base(base);
	if (nbr < 0)
	{
		result[*i] = '-';
		(*i)++;
		if (nbr <= -len)
			ft_fill_base(-(nbr / len), base, result, i);
		a = base[-(nbr % len)];
	}
	else
	{
		if (nbr >= len)
			ft_fill_base(nbr / len, base, result, i);
		a = base[nbr % len];
	}
	result[*i] = a;
	(*i)++;
}

char	*ft_putnbr_base_mall(int nbr, char *base)
{
	char	*result;
	int		len;
	int		i;

	len = ft_check_nlen_base(base);
	if (len == 0)
		return (NULL);
	result = malloc((ft_nbr_len(nbr, len) + 1) * sizeof(char));
	if (result == NULL)
		return (NULL);
	i = 0;
	ft_fill_base(nbr, base, result, &i);
	result[i] = '\0';
	return (result);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int	number;

	if (ft_check_nlen_base(base_from) == 0
		|| ft_check_nlen_base(base_to) == 0)
		return (NULL);
	number = ft_atoi_base(nbr, base_from);
	return (ft_putnbr_base_mall(number, base_to));
}
/*
int	main(void)
{
	char	*result;

	result = ft_convert_base("  ---42", "0123456789", "01");
	__builtin_printf("%s\n", result);
	free(result);
	result = ft_convert_base(" +7F", "0123456789ABCDEF", "0123456789");
	__builtin_printf("%s\n", result);
	free(result);
	return (0);
}
*/
