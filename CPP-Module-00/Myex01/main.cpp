#include <iostream>
#include <iomanip>
#include <cstring>
#include <cstdio>
#include <string> // must have this
#include <limits>
#include <cctype>

//ALL STR CLASSES MUST ONLY CONTAIN CAP MIN LET check ascii

class contact
{
  private:
    int phoneNumber;
    std::string firstName;
    std::string lastName;
    std::string nickName;
    std::string darkestSecret;
    bool        assigned;

  public:
    contact() : assigned(false) {}
    
    int check_only_char(std::string fname)
    {
        long unsigned int i = 0;

        while(i < fname.length())
        {
            if(!(std::isupper(fname[i]) || std::islower(fname[i])))
                return(0);
            i++;
        }
        return(1);
    }

    void set_contact()
    {

    int flag1 = 1;
    int pnum;
    std::string fname,nname,lname,dsecret;

    while(flag1)
    {
        printf("Insert your First Name (only Upper and Lower letters):\n");
        std::getline(std::cin, fname);
        if(check_only_char(fname))
        {
            firstName = fname;
            flag1 = 0;
        }
    }

        while(!flag1)
    {
        printf("Insert your Last Name (only Upper and Lower letters):\n");
        std::getline(std::cin, lname);
        if(check_only_char(lname))
        {
            lastName = lname;
            flag1 = 1;
        }
    }

    printf("Insert your Nick Name :\n");
    std::getline(std::cin, nname);
    nickName = nname;
    printf("Insert your Darkest Secret :\n");
    std::getline(std::cin, dsecret);
    darkestSecret = dsecret;
    //Phone number must be all nums if not reprompt for num
    printf("Insert your Phone Number :\n");
    while(flag1)
    {
        if (!(std::cin >> pnum))  // check if extraction failed
        {
            std::cout << "\nError: Please enter a valid phone number...\n";
            std::cin.clear(); // clear fail state
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // discard bad input
            continue;
        }
        phoneNumber = pnum;
        flag1 = 0;
    }

    assigned = true;

    if(nname.empty() || fname.empty() || lname.empty() || dsecret.empty())
    {
        std::cout << "Error No namespace should be empty !" << std::endl;
        return;
    }
    }

    void display_contacts() const
    {
        std::cout << firstName << std::endl;
        std::cout << lastName << std::endl;
        std::cout << nickName << std::endl;
        std::cout << darkestSecret << std::endl;
        std::cout << phoneNumber << std::endl;
        std::cout << std::endl;
    }

    void predisplay_contact() const
    {
            if (firstName.length() > 10)
                std::cout << std::setw(10) << firstName.substr(0, 9) << ".";
            else
                std::cout << std::setw(10) << std::right << firstName;
            if (lastName.length() > 10)
                std::cout << std::setw(10) << lastName.substr(0, 9) << ".";
            else
                std::cout << std::setw(10) << std::right << lastName;
            if (nickName.length() > 10)
                std::cout << std::setw(10) << nickName.substr(0, 9) << ".";
            else
                std::cout << std::setw(10)  << nickName;
            std::cout << std::endl;
    }
};

class phonebook {
  private:
    contact contacts[8];
    int index,total;
  public:
    phonebook() : index(0), total(0){}

    void add_contact()
    {
        contacts[index].set_contact();
        index = (index + 1) % 8;
        if(total < 8)
            total++;
    }

    void print_pb()
    {
        int i;
        i = 0;
        while(i < total)
        {
            contacts[i].display_contacts();
            i++;
        }
    }

    void search_contacts()
    {
        std::cout << std::setw(10) << "Index|";
        std::cout << std::setw(10) << "First Name|";
        std::cout << std::setw(10) << "Last Name|";
        std::cout << std::setw(10) << "Nick Name" << std::endl;
        for(int i = 0; i < total; i++)
        {
            std::cout << std::setw(10) << i;
            contacts[i].predisplay_contact();
        }
    }



void select_contact()
{
    int flag = 0;
    int selection;
    if(total)
    {
    while (!flag)
    {
        printf("Insert contact index to display informations:\n");

        if (!(std::cin >> selection))  // check if extraction failed
        {
            std::cout << "\nError: Please enter a valid number.\n";
            std::cin.clear(); // clear fail state
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // discard bad input
            continue;
        }
        if (selection >= 0 && selection < total)
        {
            flag = 1;
            contacts[selection].display_contacts();
        }
        else
            std::cout << "\nError: Wrong index, please enter a valid one.\n";
    }
    }
}
};

int main()
{
    int flag = 0;
    phonebook pb;
    std::string str;

    while(!flag)
    {
        std::getline(std::cin, str);
        if(str == "EXIT")
        {
            printf("\nEXITING FUNCTION CALLED\n");
            flag = 1;
        }
        else if(str == "ADD")
            pb.add_contact();
        else if(str == "SEARCH")
        {
            pb.search_contacts();
            pb.select_contact();
        }
    }
    std::cout << "\nEXITING PROGRAMME" << '\n';
    return (0);
}