/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   newZombie.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-04-12 00:03:36 by mbenouis          #+#    #+#             */
/*   Updated: 2026-04-12 00:03:36 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

zombie* newZombie( std::string name )
    {
        zombie *nzombie =  new zombie(name);
        return(nzombie);
    }