/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   visibility.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhafiz <mhafiz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:05:04 by mhafiz            #+#    #+#             */
/*   Updated: 2025/11/16 21:10:24 by mhafiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_row_left(int grid[4][4], int row, int expected)
{
	int	count;
	int	max_height;
	int	j;

	count = 0;
	max_height = 0;
	j = 0;
	while (j < 4)
	{
		if (grid[row][j] > max_height)
		{
			max_height = grid[row][j];
			count++;
		}
		j++;
	}
	return (count == expected);
}

int	check_row_right(int grid[4][4], int row, int expected)
{
	int	count;
	int	max_height;
	int	j;

	count = 0;
	max_height = 0;
	j = 3;
	while (j >= 0)
	{
		if (grid[row][j] > max_height)
		{
			max_height = grid[row][j];
			count++;
		}
		j--;
	}
	return (count == expected);
}

int	check_col_up(int grid[4][4], int col, int expected)
{
	int	count;
	int	max_height;
	int	i;

	count = 0;
	max_height = 0;
	i = 0;
	while (i < 4)
	{
		if (grid[i][col] > max_height)
		{
			max_height = grid[i][col];
			count++;
		}
		i++;
	}
	return (count == expected);
}

int	check_col_down(int grid[4][4], int col, int expected)
{
	int	count;
	int	i;
	int	max_height;

	i = 3;
	max_height = 0;
	count = 0;
	while (i >= 0)
	{
		if (grid[i][col] > max_height)
		{
			max_height = grid[i][col];
			count++;
		}
		i--;
	}
	return (count == expected);
}

int	check_views(int grid[4][4], int *views)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (!(check_row_left(grid, i, views[i])))
		{
			return (0);
		}
		if (!(check_row_right(grid, i, views[i + 4])))
		{
			return (0);
		}
		if (!(check_col_up(grid, i, views[i + 8])))
		{
			return (0);
		}
		if (!(check_col_down(grid, i, views[i + 12])))
		{
			return (0);
		}
		i++;
	}
	return (1);
}
