#include <iostream>
#include <string>
#include <cctype>

std::string wordToUpper(const std::string& word)
{
    std::string upperWord;
    upperWord.reserve(word.size());
    char upper;
    for(std::string::size_type i = 0; i < word.size(); i++)
    {       
        unsigned char ch = static_cast<unsigned char>(word[i]);
        upper = static_cast<char>(std::toupper(ch));
        upperWord += upper;
    }
    return upperWord;
}

int main(int ac, char* av[])
{
    std::string sentence;

    for (int i = 1; i < ac; i++)
    {
        std::string upperWord = wordToUpper(av[i]);        
        sentence += upperWord;
    }
    if (sentence.size() == 0)
        sentence = "* LOUD AND UNBEARABLE FEEDBACK NOISE *";

    std::cout << sentence << std::endl;

    return 0;
}