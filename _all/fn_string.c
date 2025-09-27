/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fparola <fparola@gmail.com>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 19:01:54 by fparola           #+#    #+#             */
/*   Updated: 2025/09/26 19:01:54 by fparola          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	fn_putchar(char c)
{
	write(1, &c, 1);
}

void	fn_putstr(char *c)
{
	while (*c)
		fn_putchar(*(c++));
}


int	fn_strlen(char *c)
{
	int	size;

	size = 0;
	while (c[size])
		size++;
	return (size);
}
