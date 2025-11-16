/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_dup.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhafiz <mhafiz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 14:08:12 by mhafiz            #+#    #+#             */
/*   Updated: 2025/11/16 19:59:42 by mhafiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	init_grid(int grid[4][4])
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			grid[i][j] = 0;
			j++;
		}
		i++;
	}
}

int	check_duplicates(int grid[4][4], int row, int col)
{
	int	i;
	int	num;

	num = grid[row][col];
	if (num == 0)
		return (1);
	i = 0;
	while (i < 4)
	{
		if (i != col && grid[row][i] == num)
			return (0);
		if (i != row && grid[i][col] == num)
			return (0);
		i++;
	}
	return (1);
}
