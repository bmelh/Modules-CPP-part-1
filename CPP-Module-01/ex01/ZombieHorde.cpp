/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ZombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-04-12 00:04:55 by mbenouis          #+#    #+#             */
/*   Updated: 2026-04-12 00:04:55 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

zombie* zombieHorde( int N, std::string name )
{
    zombie *horde = new zombie[N];
    int i;

    i = 0;
    while(i < N)
    {
        horde[i].setname(name);
        i++;
    }
    return(horde);
}