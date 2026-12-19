/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 17:22:15 by franpena          #+#    #+#             */
/*   Updated: 2026/09/29 20:53:06 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	free_arr_items(char **arr, size_t count)
{
	if (arr == NULL)
		return (0);
	while (count)
	{
		count--;
		if (arr[count])
			free(arr[count]);
	}
	return (0);
}

static unsigned int	count_words(char const *s, char c)
{
	size_t	count;
	size_t	i;

	if (s[0] == '\0')
		return (0);
	count = 0;
	i = 0;
	while (s[i])
	{
		i++;
		if (s[i - 1] != c && (s[i] == c || s[i] == '\0'))
			count++;
	}
	return (count);
}

static unsigned int	split_words(char **arr, char const *s, char c)
{
	size_t	i;
	size_t	start;
	size_t	word_count;
	size_t	word_len;

	i = 0;
	start = 0;
	word_count = 0;
	while (s[i])
	{
		i++;
		if (s[i - 1] == c && s[i] != c)
			start = i;
		else if (s[i - 1] != c && (s[i] == c || s[i] == '\0'))
		{
			word_len = (i - start);
			arr[word_count] = malloc(word_len + 1);
			if (arr[word_count] == NULL)
				return (free_arr_items(arr, word_count));
			ft_memcpy(arr[word_count], s + start, word_len);
			arr[word_count][word_len] = '\0';
			word_count++;
		}
	}
	return (1);
}

char	**ft_split(char const *s, char c)
{
	size_t	n_words;
	char	**arr;

	if (s == NULL)
		return (NULL);
	n_words = count_words(s, c);
	arr = malloc((n_words + 1) * sizeof(*arr));
	if (arr == NULL)
		return (NULL);
	if (n_words > 0 && !split_words(arr, s, c))
	{
		free(arr);
		return (NULL);
	}
	arr[n_words] = NULL;
	return (arr);
}
/*
static void	free_tab(char **tab)
{
	int	i;

	i = 0;
	if (!tab)
		return ;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

int	main(void)
{
	char	**arr;
	int		i;

	printf("ft_split(\"Born to Code 42\", ' '):\n");
	arr = ft_split("Born to Code 42", ' ');
	if (arr)
	{
		i = 0;
		while (arr[i])
		{
			printf(" split[%d] = '%s'\n", i, arr[i]);
			i++;
		}
		free_tab(arr);
	}
	printf("ft_split(\";;;;\", ';'):\n");
	arr = ft_split(";;;;", ';');
	if (arr)
	{
		if (arr[0] == NULL)
			printf(" arr[0] is NULL\n");
		free_tab(arr);
	}
	return (0);
}
*/
