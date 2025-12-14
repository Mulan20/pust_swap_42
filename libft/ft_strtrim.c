/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkham <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:41:39 by nkham             #+#    #+#             */
/*   Updated: 2025/09/02 15:42:06 by nkham            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>

static int	ft_in_set(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*toreturn;
	int		countertrim;
	int		counterstr;
	int		end_index;
	int		i;

	if (!s1 || !set)
		return (NULL);
	counterstr = 0;
	while (s1[counterstr] != '\0')
		counterstr++;
	countertrim = 0;
	while (countertrim < counterstr && ft_in_set(s1[countertrim], set))
		countertrim++;
	end_index = counterstr;
	while (end_index > countertrim && ft_in_set(s1[end_index - 1], set))
		end_index--;
	toreturn = (char *)malloc((end_index - countertrim + 1) * sizeof(char));
	if (!toreturn)
		return (NULL);
	i = 0;
	while (countertrim < end_index)
		toreturn[i++] = s1[countertrim++];
	toreturn[i] = '\0';
	return (toreturn);
}
/*
int	main(void)
{
	char	*k;

	k = ft_strtrim("Hello kahjdf", "k l");
	printf("Result: '%s'\n", k);
	free(k);
	k = ft_strtrim("   Hello World   ", " ");
	printf("Spaces trimmed: '%s'\n", k);
	free(k);
	k = ft_strtrim("abcHelloabca", "abc");
	printf("abc trimmed: '%s'\n", k);
	free(k);
	return (0);
}*/
