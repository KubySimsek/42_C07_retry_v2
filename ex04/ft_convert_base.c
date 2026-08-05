/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kusimsek <kusimsek@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 00:30:22 by kusimsek          #+#    #+#             */
/*   Updated: 2026/08/05 23:12:17 by kusimsek         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	ft_check_nlen_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-'
			|| base[i] == ' ' || (base[i] >= 9 && base[i] <= 13))
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	if (i < 2)
		return (0);
	return (i);
}

int	ft_find_base(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	ft_get_sign(char *str, int *i)
{
	int	sign;

	sign = 1;
	while ((str[*i] >= 9 && str[*i] <= 13) || str[*i] == ' ')
		(*i)++;
	while (str[*i] == '+' || str[*i] == '-')
	{
		if (str[*i] == '-')
			sign = -sign;
		(*i)++;
	}
	return (sign);
}

int	ft_atoi_base(char *str, char *base)
{
	int		i;
	int		sign;
	long	nbr;
	int		len;
	int		value;

	i = 0;
	nbr = 0;
	len = ft_check_nlen_base(base);
	if (len == 0)
		return (0);
	sign = ft_get_sign(str, &i);
	value = ft_find_base(str[i], base);
	while (value != -1)
	{
		nbr = nbr * len + value;
		i++;
		value = ft_find_base(str[i], base);
	}
	return ((int)(nbr * sign));
}
