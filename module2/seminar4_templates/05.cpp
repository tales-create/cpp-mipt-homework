#include <iostream>
#include <cstddef>

template<typename T>
void swapEndianness(T& x)
{
    unsigned char* p = reinterpret_cast<unsigned char*>(&x);

    for (std::size_t i = 0; i < sizeof(T) / 2; ++i)
    {
        unsigned char temp = p[i];
        p[i] = p[sizeof(T) - 1 - i];
        p[sizeof(T) - 1 - i] = temp;
    }
}

int main()
{
    std::cout << std::hex;

    int a = 0x1a2b3c4d;
    std::cout << a << std::endl;

    swapEndianness(a);
    std::cout << a << std::endl;

    swapEndianness(a);
    std::cout << a << std::endl;

    short b = 0x1a2b;
    std::cout << b << std::endl;

    swapEndianness(b);
    std::cout << b << std::endl;

    return 0;
}