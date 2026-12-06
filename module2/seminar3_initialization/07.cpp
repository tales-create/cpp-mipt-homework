#include <iostream>
#include <string>
#include <sstream>
#include <stdexcept>
#include <climits>

int sumFromString(const std::string& s)
{
    std::istringstream in(s);
    char ch;
    long long sum = 0;

    if (!(in >> ch) || ch != '[')
        throw std::invalid_argument("Expected '['");

    in >> std::ws;

    if (in.peek() == ']')
    {
        in >> ch;
    }
    else
    {
        while (true)
        {
            int number;

            if (!(in >> number))
                throw std::invalid_argument("Expected integer");

            sum += number;

            if (!(in >> ch))
                throw std::invalid_argument("Expected ',' or ']'");

            if (ch == ']')
                break;

            if (ch != ',')
                throw std::invalid_argument("Expected ',' or ']'");
        }
    }

    if (in >> ch)
        throw std::invalid_argument("Unexpected characters");

    if (sum < INT_MIN || sum > INT_MAX)
        throw std::invalid_argument("Sum is out of int range");

    return static_cast<int>(sum);
}

int main()
{
    const std::string tests[] = {
        "[10, 20, 30, 40, 50]",
        "[4, 8, 15, 16, 23, 42]",
        "[20]",
        "[]",
        "[-5, 10, -2]",
        "[10, abc]",
        "[10, 20",
        "[10,]",
        "[10 20]",
        "[10]abc"
    };

    for (const std::string& s : tests)
    {
        try
        {
            int result = sumFromString(s);
            std::cout << s << " -> " << result << std::endl;
        }
        catch (const std::invalid_argument& e)
        {
            std::cout << s << " -> Error: " << e.what() << std::endl;
        }
    }

    return 0;
}
