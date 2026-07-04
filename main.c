/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: music <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/04 16:46:04 by music             #+#    #+#             */
/*   Updated: 2026/07/04 18:53:12 by music            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	rush(int nb1, int nb2); /*Ici on appelle la fonction rush pour la declencher*/

int	main(void)
{
	rush(4, 4); /*On appelle la fonction rush et passe 2 arg (nb1 , nb2) */
	return 0;
}
