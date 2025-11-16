/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhafiz <mhafiz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 14:08:06 by mhafiz            #+#    #+#             */
/*   Updated: 2025/11/16 21:12:02 by mhafiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	init_grid(int grid[4][4]);
int		analyse_input(char *str, int *views);
void	print_grid(int grid[4][4]);
int		solve(int grid[4][4], int views[16], int row, int col);

int	main(int argc, char **argv)
{
	int	grid[4][4];
	int	views[16];

	if (argc != 2)
	{
		write(1, "Error1\n", 6);
		return (1);
	}
	if (!analyse_input(argv[1], views))
	{
		write(1, "Error2\n", 6);
		return (1);
	}
	init_grid(grid);
	if (solve(grid, views, 0, 0))
	{
		print_grid(grid);
	}
	else
	{
		write(1, "Erro3\n", 6);
		return (1);
	}
	return (0);
}
