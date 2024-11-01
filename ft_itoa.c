/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-bar <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 15:13:11 by yael-bar          #+#    #+#             */
/*   Updated: 2024/10/28 19:56:45 by yael-bar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	git_size(long i)
{
	int	size;

	size = 0;
	if (i == 0)
		return (1);
	while (i > 0)
	{
		i = i / 10;
		size++;
	}
	return (size);
}

static void	git_dex(long i, char **arr, int *n)
{
	if (i >= 10)
		git_dex(i / 10, arr, n);
	arr[0][(*n)] = (i % 10) + '0';
	(*n)++;
}

char	*ft_itoa(int n)
{
	int		size;
	int		i;
	long	nb;
	char	*ptr;

	size = 0;
	i = 0;
	nb = n;
	if (nb < 0)
	{
		size += 1;
		nb *= -1;
	}
	size += git_size(nb);
	ptr = malloc((size + 1));
	if (ptr == NULL)
		return (0);
	if (size > 0 && n < 0)
		ptr[i++] = '-';
	git_dex(nb, &ptr, &i);
	ptr[size] = '\0';
	return (ptr);
}
