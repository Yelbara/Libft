/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-bar <yael-bar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 09:42:49 by yael-bar          #+#    #+#             */
/*   Updated: 2024/10/28 12:13:01 by yael-bar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		l;
	char	*temp;

	if (!s1 || !s2)
		return (0);
	temp = malloc((ft_strlen(s1) + ft_strlen(s2)) + 1);
	if (temp == 0)
		return (0);
	i = 0;
	l = 0;
	while (s1[i])
	{
		temp[i] = s1[i];
		i++;
	}
	while (s2[l])
	{
		temp[i] = s2[l];
		i++;
		l++;
	}
	temp[i] = '\0';
	return (temp);
}
