#include "Contact.hpp"
#include "PhoneBook.hpp"
#include <sstream>
#include <iomanip>

PhoneBook::PhoneBook() : contactCounter(0) {}

int PhoneBook::getContactCounter() const {return contactCounter;}

Contact& PhoneBook::getContact(int index) 
{
    if (index < 0 || index >= 8)
    {
        std::cerr << "Error: invalid index!" << std::endl;
        static Contact empty;
        return empty;
    }
    return Contacts[index];
}

void PhoneBook::add()
{
    Contact c;

    std::string fn;    
    while (fn.empty())
    {   
        std::cout << "Please type the first name" << std::endl;
        std::getline(std::cin, fn);
    }
    c.setFirstName(fn);

    std::string ln;
    while (ln.empty())
    {   
        std::cout << "Please type the last name" << std::endl;
        std::getline(std::cin, ln);
    }
    c.setLastName(ln);

    std::string nn;
    while (nn.empty())
    {    
        std::cout << "Please type the nick name" << std::endl;
        std::getline(std::cin, nn);
    }
    c.setNickname(nn);

    std::string pn;
    while (pn.empty())
    {     
        std::cout << "Please type the phone number" << std::endl;
        std::getline(std::cin, pn);
    }
    c.setPhoneNumber(pn);

    std::string ds;
    while (ds.empty())
    {
        std::cout << "Please type the darkest secret" << std::endl;
        std::getline(std::cin, ds);
    }
    c.setDarkestSecret(ds);

   
    int place = this->contactCounter % 8;
    c.setId(place+1);   
    Contacts[place] = c;
    this->contactCounter++;        
}

void printTruncatedString(std::string str, bool pipe)
{
    if(str.size() > 10)
    {
        std::cout << str.substr(0, 9) + ".";
    }
    else
    {
        std::cout << std::setw(10) << str;
    }
    if (pipe == true)
    {
        std::cout << "|";
    }
    else
    {
        std::cout << std::endl;
    }

}

void PhoneBook::search() const
{
   for (int i = 0; i < getContactCounter()  && i < 8; i++ )
    {   
        Contact c = Contacts[i];
        
        std::ostringstream oss;
        oss << c.getId();
        std::string idDigit = oss.str();
            
        printTruncatedString(idDigit, true);
        printTruncatedString(c.getFirstName(), true);
        printTruncatedString(c.getLastName(), true);
        printTruncatedString(c.getNickname(), false);
    }
    std::cout << "Please enter the contact ID to display" << std::endl;
    std::string id_str;
    if(!std::getline(std::cin, id_str))
        return;

    std::istringstream iss(id_str);
    int id;
    if(!(iss >> id))
    {        
        std::cerr << "Invalid Id" << std::endl;
        return;
    }
    iss >> std::ws;          // skip any trailing spaces
    if (!iss.eof())          // if not at end, user typed extra characters
    {        
        std::cerr << "Invalid ID\n";
        return;
    }
    if (id < 1 || id > 8 )
    {        
        std::cerr << "ID must be between 1 to 8" << std::endl;
        return;
    }
    else if (Contacts[id-1].getId() == 0)
    {
        std::cerr << "This slot is empty" << std::endl;
        return;
    }
    else if (getContactCounter() == 0)
    {
        std::cerr << "Contacts are empty" << std::endl;
        return;
    }    
   
    Contact con = Contacts[id-1];
    std::cout << "Id : " << con.getId() << std::endl;
    std::cout << "First Name : " << con.getFirstName() << std::endl;
    std::cout << "Last Name : " << con.getLastName() << std::endl;
    std::cout << "Nickname : " << con.getNickname() << std::endl;
    std::cout << "Phone Number : " << con.getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret : " << con.getDarkestSecret() << std::endl;
} 
    