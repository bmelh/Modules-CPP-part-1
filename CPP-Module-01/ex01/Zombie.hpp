/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-04-12 00:04:49 by mbenouis          #+#    #+#             */
/*   Updated: 2026-04-12 00:04:49 by mbenouis         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <iomanip>
#include <cstring>
#include <cstdio>
#include <string>
#include <limits>
#include <cctype>
#include <vector>

class zombie {

    private:
        std::string name;

    public:

    zombie() {};

    zombie(std::string nn)
    {
        name = nn;
        announce();
    };

    ~zombie()
    {
        printf("Zombie %s was destroyed !\n",name.c_str());
    };

    void setname(std::string nn)
    {
        name = nn;
        announce();
    };

    void announce(void)
    {
        printf("%s > BraiiiiiiinnnzzzZ... \n", name.c_str());
    };
};
    zombie* zombieHorde( int N, std::string name );