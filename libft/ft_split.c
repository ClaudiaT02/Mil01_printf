/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:24:48 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/11 09:29:54 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <stdlib.h>

/*
** Allocates memory (using malloc(3)) and returns an
** array of strings obtained by splitting ’s’ using
** the character ’c’ as a delimiter.
** Each string in the returned array is allocated
** independently.
** The array of pointers itself is also allocated
** dynamically.
** The returned array must be NULL terminated.
** s: The string to be split.
** c: The delimiter character.
*/

static int	count_words(char const *s, char c)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static int	ft_create_substring(char **result, const char *s, char c)
{
	int	i;
	int	k;
	int	start;
	int	end;

	i = 0;
	k = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i] == 0)
			break ;
		start = i;
		while (s[i] != '\0' && s[i] != c)
			i++;
		end = i;
		result[k] = ft_substr(s, start, end - start);
		if (!result[k])
			return (0);
		k++;
	}
	return (1);
}

static void	free_all(char **result)
{
	int	k;

	k = 0;
	while (result[k] != NULL)
	{
		free(result[k]);
		k++;
	}
	free(result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		count;

	if (!s)
		return (NULL);
	count = count_words(s, c);
	result = ft_calloc(count + 1, sizeof(char *));
	if (!result)
		return (NULL);
	if (!ft_create_substring(result, s, c))
	{
		free_all(result);
		return (NULL);
	}
	return (result);
}

/*
** int main()
** {
** 	char **result;
** 	size_t i;
** 
** 	result = ft_split("Life is hard and I just wanna read", ' ');
** 	if (result)
** 	{
** 		i = 0;
** 		while (result[i])
** 		{
** 			printf("%s\n", result[i]);
** 			free(result[i]);
** 			i++;
** 		}
** 		free(result);
** 	}
** 	return 0;
** }
*/
