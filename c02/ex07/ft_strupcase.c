/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 20:57:44 by bchiang           #+#    #+#             */
/*   Updated: 2025/08/04 20:58:08 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] = str[i] - 32;
		i++;
	}
	return (str);
}

void	ft_putstr(char *str)
{
	while (*str)
		write(1, str++, 1);
}

/*
int	main(void)
{
	char	x[] = "letyoudown";
	char	y[] = "nEvErGoNnAgiveUp";

	ft_putstr(ft_strupcase(x));
	write(1, "\n", 1);
	ft_putstr(ft_strupcase(y));
	write(1, "\n", 1);
	return (0);
}
*/
