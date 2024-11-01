/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-bar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 15:02:16 by yael-bar          #+#    #+#             */
/*   Updated: 2024/10/29 17:38:20 by yael-bar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	ft_start(char const *s1, char const *set)
{
	int	i;
	int	j;

	i = 0;
	while (s1[i])
	{
		j = 0;
		while (set[j])
		{
			if (s1[i] == set[j])
				break ;
			j++;
		}
		if (set[j] == '\0')
			return (i);
		i++;
	}
	return (i);
}

static	int	ft_end(char const *s1, char const *set)
{
	int	i;
	int	j;
	int	l;

	i = ft_strlen(s1) - 1;
	l = 0;
	while (i >= 0)
	{
		j = 0;
		while (set[j])
		{
			if (s1[i] == set[j])
				break ;
			j++;
		}
		if (set[j] == '\0')
			return (l);
		i--;
		l++;
	}
	return (l);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		start;
	int		end;
	int		l;
	int		i;
	char	*ptr;

	if (!s1 || !set)
		return (NULL);
	start = ft_start(s1, set);
	end = ft_end(s1, set);
	l = ft_strlen(s1) - (start + end);
	if (l <= 0)
		return (ft_strdup(""));
	ptr = malloc(l + 1);
	if (ptr == NULL)
		return (NULL);
	i = 0;
	while ((s1 + start)[i] && i < l)
	{
		ptr[i] = (s1 + start)[i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}
