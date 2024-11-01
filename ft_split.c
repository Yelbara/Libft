/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-bar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/29 14:35:10 by yael-bar          #+#    #+#             */
/*   Updated: 2024/10/29 14:35:13 by yael-bar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	my_free(char **ptr, int i)
{
	while (i > 0)
	{
		i--;
		free(ptr[i]);
	}
	free(ptr);
}

static int	git_str(char const *s, char c)
{
	int	i;
	int	count;

	if (!s)
		return (0);
	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static int	git_char(char const *s, char c)
{
	int	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	return (len);
}

static char	*get_next_word(char const *s, char c)
{
	char	*word;
	int		len;

	while (*s && *s == c)
		s++;
	len = git_char(s, c);
	word = ft_substr(s, 0, len);
	return (word);
}

char	**ft_split(char const *s, char c)
{
	int			i;
	int			size_ar;
	char		**f_split;
	char const	*ptr;

	if (!s)
		return (NULL);
	size_ar = git_str(s, c);
	f_split = (char **)malloc(sizeof(char *) * (size_ar + 1));
	if (!f_split)
		return (NULL);
	f_split[size_ar] = NULL;
	i = 0;
	ptr = s;
	while (i < size_ar)
	{
		while (*ptr && *ptr == c)
			ptr++;
		f_split[i] = get_next_word(ptr, c);
		if (!f_split[i])
			return (my_free(f_split, i), NULL);
		ptr += git_char(ptr, c);
		i++;
	}
	return (f_split);
}
