#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>

void print(const std::vector<int>& v)
{
    for (std::size_t i = 0; i < v.size(); ++i)
        std::cout << v[i] << " ";
    std::cout << std::endl;
}

void print(const int* a, std::size_t n)
{
    for (std::size_t i = 0; i < n; ++i)
        std::cout << a[i] << " ";
    std::cout << std::endl;
}

char& get(std::string& str, std::size_t i)
{
    if (i >= str.size())
    {
        std::cerr << "Index out of range" << std::endl;
        std::exit(EXIT_FAILURE);
    }

    return str[i];
}

int& get(std::vector<int>& v, std::size_t i)
{
    if (i >= v.size())
    {
        std::cerr << "Index out of range" << std::endl;
        std::exit(EXIT_FAILURE);
    }

    return v[i];
}

int& get(int* a, std::size_t n, std::size_t i)
{
    if (i >= n)
    {
        std::cerr << "Index out of range" << std::endl;
        std::exit(EXIT_FAILURE);
    }

    return a[i];
}

int main()
{
    std::vector<int> v {10, 20, 30, 40, 50};
    get(v, 2) += 1;
    print(v);

    std::string s = "Cat";
    get(s, 0) = 'B';
    std::cout << s << std::endl;

    int a[5] = {10, 20, 30, 40, 50};
    get(a, 5, 2) += 1;
    print(a, 5);

    get(v, 10) = 0;

    return 0;
}