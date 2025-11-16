/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   analyse_input.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhafiz <mhafiz@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 14:08:15 by mhafiz            #+#    #+#             */
/*   Updated: 2025/11/16 19:56:36 by mhafiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	analyse_input(char *str, int *views)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i] != '\0')
	{
		if (str[i] == ' ')
		{
			i++;
			continue ;
		}
		if (str[i] >= '1' && str[i] <= '4')
		{
			views[j] = str[i] - '0';
			j++;
		}
		else
			return (0);
		i++;
	}
	if (j != 16)
		return (0);
	return (1);
}
