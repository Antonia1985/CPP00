#include "Contact.hpp"
#include "PhoneBook.hpp"


int main()
{
    PhoneBook pb;
    
    while (1)
    {
        std::string cmd;
        std::cout << "Please type your command (ADD / SEARCH / EXIT)" << std::endl;
        std::getline(std::cin, cmd);
        if(cmd == "ADD")
        {
            pb.add();
            std::cout << "The contact is succefully added" << std::endl;
        }
        else if(cmd == "SEARCH")
        {
            pb.search();
        }        
        else if(cmd == "EXIT")
        {
            break;
        }
        /*else
        {
            std::cout << "Invalid command, try again" << std::endl;
        }*/
    }
    return 0;
}
