/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 16:53:33 by bcosta-b          #+#    #+#             */
/*   Updated: 2025/07/09 12:38:58 by bcosta-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>

int	main(int argc, char **argv)
{
	char	buffer[1];
	int		fd;

	if (argc == 1)
	{
		write(1, "File name missing.\n", 19);
		return (1);
	}
	if (argc > 2)
	{
		write(1, "Too many arguments.\n", 20);
		return (1);
	}	
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
	{
		write(1, "File not found.\n", 16);
		return (1);
	}
	while (read(fd, buffer, 1))
		write(1, buffer, 1);
	close(fd);
}
