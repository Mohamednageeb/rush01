/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solver.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnageeb <mnageeb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 14:07:54 by mhafiz            #+#    #+#             */
/*   Updated: 2025/11/16 21:59:56 by mnageeb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_duplicates(int grid[4][4], int row, int col);
int	solve(int grid[4][4], int views[16], int row, int col);
int	check_row_left(int grid[4][4], int row, int expected);
int	check_row_right(int grid[4][4], int row, int expected);
int	check_col_up(int grid[4][4], int col, int expected);
int	check_col_down(int grid[4][4], int col, int expected);
int	check_constraints(int grid[4][4], int views[16], int row, int col);
int	fill_number(int grid[4][4], int views[16], int row, int col);

int	solve(int grid[4][4], int views[16], int row, int col)
{
	if (row == 4)
		return (1);
	if (col == 4)
		return (solve(grid, views, row + 1, 0));
	if (grid[row][col] != 0)
		return (solve(grid, views, row, col + 1));
	return (fill_number(grid, views, row, col));
}

int	fill_number(int grid[4][4], int views[16], int row, int col)
{
	int	num;

	num = 1;
	while (num <= 4)
	{
		grid[row][col] = num;
		if (check_duplicates(grid, row, col))
		{
			if (solve(grid, views, row, col + 1))
			{
				if (check_constraints(grid, views, col, row))
				{
					return (1);
				}
			}
		}
		grid[row][col] = 0;
		num++;
	}
	return (0);
}

int	check_constraints(int grid[4][4], int views[16], int col, int row)
{
	if (row == 3 && col == 3)
	{
		if (check_row_left(grid, row, views[8 + row]) && check_row_right(grid,
				row, views[12 + row]) && check_col_up(grid, col, views[col])
			&& check_col_down(grid, col, views[4 + col]))
		{
			return (1);
		}
		return (0);
	}
	return (1);
}
