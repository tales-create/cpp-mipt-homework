#include <iostream>
#include <string>

std::string repeat(int n)
{
    std::string result;
    std::string number = std::to_string(n);

    for (int i = 0; i < n; ++i)
    {
        result += number;
    }

    return result;
}

int main()
{
    std::cout << repeat(5) << std::endl;
    std::cout << repeat(10) << std::endl;
    std::cout << repeat(-1) << std::endl;

    return 0;
}