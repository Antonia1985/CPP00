#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact {

    private:
        int id;
        std::string firstName;
        std::string lastName;
        std::string nickname;
        std::string phoneNumber;
        std::string darkestSecret;

    public:
        Contact() : id(0) {}

        Contact( int i,
            std::string fn, 
            std::string ln, 
            std::string nn,
            std::string pn,
            std::string ds) 
        :   id(i),
            firstName(fn), 
            lastName(ln), 
            nickname(nn), 
            phoneNumber(pn), 
            darkestSecret(ds) {}

        int getId() const {return id;}
        std::string getFirstName() const {return firstName;}
        std::string getLastName() const {return lastName;}
        std::string getNickname() const {return nickname;}
        std::string getPhoneNumber() const {return phoneNumber;}
        std::string getDarkestSecret() const {return darkestSecret;}

        void setId(int i) { id = i; }
        void setFirstName(std::string fn) { firstName = fn;}
        void setLastName(std::string fn) { lastName = fn;}
        void setNickname(std::string fn) { nickname = fn;}
        void setPhoneNumber(std::string fn) { phoneNumber = fn;}
        void setDarkestSecret(std::string fn) { darkestSecret = fn;}


};

#endif