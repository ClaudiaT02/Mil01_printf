/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:03:25 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 18:25:27 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>

/*
** Compares the two strings s1 and s2.
** The locale is not  taken into account.
** The comparison is done using unsigned characters.
** Returns an integer indicating the result of the comparison,
** as follows:
** 	•  0, if the s1 and s2 are equal;
** 
** 	•  a negative value if s1 is less than s2;
** 
** 	•  a positive value if s1 is greater than s2.
** 
** The function compares only the first (at most)
** n bytes of s1 and s2.
** The integer is the difference between the values
** of the first pair of bytes
** (both interpreted as type unsigned char).
** s1: first string to compare
** s2: second string to compare
** n: number of bytes to compare
*/

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (!s1 || !s2)
		return (0);
	if (n == 0)
		return (0);
	while (s1[i] != '\0' && s2[i] != '\0' && i < n)
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	if (i == n)
		i--;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/*
** int main(int argc, char **argv)
** {
** 	int res;
** 
** 	if (argc < 3) {
** 		fprintf(stderr, "Usage: %s <str1> <str2> [<n>]\n", argv[0]);
** 		exit(EXIT_FAILURE);
** 	}
** 
** 	if (argc == 3)
** 		res = strcmp(argv[1], argv[2]);
** 	else
** 		res = strncmp(argv[1], argv[2], atoi(argv[3]));
** 
** 	if (res == 0) {
** 		printf("<str1> and <str2> are equal");
** 		if (argc > 3)
** 			printf(" in the first %d bytes\n", atoi(argv[3]));
** 		printf("\n");
** 	} else if (res < 0) {
** 		printf("<str1> is less than <str2> (%d)\n", res);
** 	} else {
** 		printf("<str1> is greater than <str2> (%d)\n", res);
** 	}
** 
** 	exit(EXIT_SUCCESS);
** }
*/
