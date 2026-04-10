#include <iostream>
#include <iomanip>
#include <cstring>
#include <cstdio>
#include <string>
#include <limits>
#include <cctype>


class zombie {

    private:
        std::string name;

    public:
    zombie(std::string nn)
    {
        name = nn;
    };
    ~zombie()
    {
        printf("Zombie %s was destroyed !\n",name.c_str());
    };
    void announce(void)
    {
        printf("%s > BraiiiiiiinnnzzzZ... \n", name.c_str());
    };
};

    void randomChump(std::string name);
    zombie* newZombie( std::string name );