/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-04-12 00:02:14 by mbenouis          #+#    #+#             */
/*   Updated: 2026-04-12 00:02:14 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "Zombie.hpp"

int main(void)
{
    zombie *zom;
    zom = newZombie("Duber");
    zom->announce();
    delete zom;
    randomChump("Homther");
    zombie("Halder");
    zombie("Tolder");
    zombie("Canceller");
    zombie("Rdeemer");
    return(0);
}