/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stee <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 18:06:13 by stee              #+#    #+#             */
/*   Updated: 2025/10/15 18:41:56 by stee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

int	ft_display_file(char *av)
{
	char	buffer[1];
	int		fd;
	int		sz;

	fd = open(av, O_RDONLY);
	if (fd < 0)
	{
		write(1, "Cannot read file.\n", 18);
		return (0);
	}
	sz = read(fd, &buffer, 1);
	while (sz > 0)
	{
		write(1, buffer, 1);
		sz = read(fd, &buffer, 1);
	}
	close(fd);
	return (1);
}

int	main(int ac, char **av)
{
	if (ac == 1)
		write(1, "File name missing.\n", 19);
	else if (ac > 2)
		write(1, "Too many arguments.\n", 20);
	else
		ft_display_file(av[1]);
	return (0);
}
