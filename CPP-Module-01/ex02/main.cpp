/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenouis <mbenouis@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-04-12 00:05:46 by mbenouis          #+#    #+#             */
/*   Updated: 2026-04-12 00:05:46 by mbenouis         ###   ########.fr       */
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


int main()
{
    std::string str;
    str = "HI THIS IS BRAIN";
    std::string *stringPTR = &str;
    std::string &stringREF =str;
    std::cout << &str << std::endl;
    std::cout << stringPTR << std::endl;
    std::cout << &stringREF << std::endl;
    std::cout << *stringPTR << std::endl;
    std::cout << stringREF << std::endl;
    
}