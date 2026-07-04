/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: music <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/04 16:48:21 by music             #+#    #+#             */
/*   Updated: 2026/07/04 19:04:17 by music            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	rush(int nb1, int nb2)
{
	int	row;
	int	col;

	row = 0; /*on assigne 0 comme valeure a notre variable row*/
	while (row < nb2) /*tant que la valeure de row est inf a celle de nb2 on boucle*/
	{
		col = 0; /*meme logique pour ces 2 lignes*/
		while (col < nb1) /*<--*/
		{
			if (row == 0) /*si on est a la premier ligne (row == 0) on applique cette logique*/
			{
				if (col == 0)
					ft_putchar('/'); /*ON APPELLE LA FCT ET LUI PASSE L'ARG A CHAQUE FOIS*/
				else if (col == nb1 -1)
					ft_putchar('\\');
				else
					ft_putchar('*');
			}
			else if (row == nb2 -1) /*si c'est la derniere ligne*/
			{
				if (col == 0)
					ft_putchar('\\');
				else if (col == nb1 -1)
					ft_putchar('/');
				else
					ft_putchar('*');
			}
			else /*si on est entre*/
			{
				if (col == 0 || col == nb1 -1)
					ft_putchar('*');
				else
					ft_putchar(' ');
			}
			col++;
		}
		ft_putchar('\n');
		row++;
	}
}
