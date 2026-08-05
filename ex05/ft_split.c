/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kusimsek <kusimsek@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 00:30:39 by kusimsek          #+#    #+#             */
/*   Updated: 2026/08/04 00:01:10 by kusimsek         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_is_separator(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	ft_count_words(char *str, char *charset)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] && ft_is_separator(str[i], charset))
			i++;
		if (str[i])
			count++;
		while (str[i] && !ft_is_separator(str[i], charset))
			i++;
	}
	return (count);
}

char	*ft_copy_word(char *str, int start, int end)
{
	char	*word;
	int		i;

	word = malloc((end - start + 1) * sizeof(char));
	if (word == NULL)
		return (NULL);
	i = 0;
	while (start < end)
	{
		word[i] = str[start];
		i++;
		start++;
	}
	word[i] = '\0';
	return (word);
}

int	ft_fill_tab(char **tab, char *str, char *charset)
{
	int	i;
	int	start;
	int	word;

	i = 0;
	word = 0;
	while (str[i])
	{
		while (str[i] && ft_is_separator(str[i], charset))
			i++;
		if (!str[i])
			break ;
		start = i;
		while (str[i] && !ft_is_separator(str[i], charset))
			i++;
		tab[word] = ft_copy_word(str, start, i);
		if (tab[word] == NULL)
			return (0);
		word++;
	}
	tab[word] = NULL;
	return (1);
}

char	**ft_split(char *str, char *charset)
{
	char	**result;

	result = malloc((ft_count_words(str, charset) + 1)
			* sizeof(char *));
	if (result == NULL)
		return (NULL);
	if (ft_fill_tab(result, str, charset) == 0)
		return (NULL);
	return (result);
}
