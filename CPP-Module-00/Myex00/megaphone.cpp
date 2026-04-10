#include <iostream>
#include <cctype>

int main(int argc, char **argv)
{
    int i = 1;

    if (argc == 1)
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
    else
    {
        while (i < argc)
        {
            int j = 0;

            while (argv[i][j])
            {
                argv[i][j] = std::toupper(
                    static_cast<unsigned char>(argv[i][j])
                );
                j++;
            }
            std::cout << argv[i] << ' ';
            i++;
        }
            std::cout << '\n';
    }
    return 0;
}