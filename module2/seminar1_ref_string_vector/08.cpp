#include <iostream>
#include <string>
#include <cctype>

void countLetters(const std::string& str, int& numLetters, int& numDigits)
{
    numLetters = 0;
    numDigits = 0;

    for (std::size_t i = 0; i < str.size(); ++i)
    {
        if (std::isalpha(static_cast<unsigned char>(str[i])))
            ++numLetters;
        else if (std::isdigit(static_cast<unsigned char>(str[i])))
            ++numDigits;
    }
}

int main()
{
    std::string str = "Hello123!";
    int numLetters, numDigits;

    countLetters(str, numLetters, numDigits);

    std::cout << numLetters << " " << numDigits << std::endl;

    return 0;
}