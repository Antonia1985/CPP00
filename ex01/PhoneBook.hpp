#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP


#include <string>
#include <iostream>
#include "Contact.hpp"

class PhoneBook {

    private:
    Contact Contacts[8];
    int contactCounter;

    public:
    PhoneBook();
    
    int getContactCounter() const;
   
    Contact& getContact(int index);
    void add();
    void search() const;

};

#endif