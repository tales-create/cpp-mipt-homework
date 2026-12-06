#include "number.hpp"
#include <algorithm>

Number::Number()
{
    data = new int[1]{0};
    size = 1;
    capacity = 1;
}

Number::Number(const Number& n)
{
    size = n.size;
    capacity = n.capacity;
    data = new int[capacity]{};
    for (int i = 0; i < size; ++i)
        data[i] = n.data[i];
}

Number::Number(const std::string& str)
{
    int length = static_cast<int>(str.size());
    size = std::max(1, (length + 1) / 2);
    capacity = size;
    data = new int[capacity]{};
    int index = 0;
    for (int i = length - 1; i >= 0; i -= 2)
    {
        data[index] = str[i] - '0';
        if (i > 0)
            data[index] += 10 * (str[i - 1] - '0');
        ++index;
    }
    normalize();
}

Number::Number(const char* str) : Number(std::string(str))
{
}

Number::~Number()
{
    delete[] data;
}

void Number::reserve(int newCapacity)
{
    if (newCapacity <= capacity)
        return;
    int* newData = new int[newCapacity]{};
    for (int i = 0; i < size; ++i)
        newData[i] = data[i];
    delete[] data;
    data = newData;
    capacity = newCapacity;
}

void Number::normalize()
{
    while (size > 1 && data[size - 1] == 0)
        --size;
}

Number& Number::operator=(const Number& n)
{
    if (this == &n)
        return *this;
    reserve(n.size);
    size = n.size;
    for (int i = 0; i < size; ++i)
        data[i] = n.data[i];
    return *this;
}

Number Number::operator+(const Number& n) const
{
    Number result;
    int maxSize = std::max(size, n.size);
    result.reserve(maxSize + 1);
    result.size = maxSize;
    int carry = 0;
    for (int i = 0; i < maxSize; ++i)
    {
        int a = (i < size) ? data[i] : 0;
        int b = (i < n.size) ? n.data[i] : 0;
        int sum = a + b + carry;
        result.data[i] = sum % 100;
        carry = sum / 100;
    }
    if (carry != 0)
    {
        result.data[result.size] = carry;
        ++result.size;
    }
    return result;
}

Number& Number::operator+=(const Number& n)
{
    *this = *this + n;
    return *this;
}

bool Number::isEven() const
{
    return data[0] % 2 == 0;
}

Number Number::operator*(const Number& n) const
{
    Number result;
    result.reserve(size + n.size);
    result.size = size + n.size;
    for (int i = 0; i < size; ++i)
    {
        int carry = 0;
        for (int j = 0; j < n.size; ++j)
        {
            int product = result.data[i + j] + data[i] * n.data[j] + carry;
            result.data[i + j] = product % 100;
            carry = product / 100;
        }
        result.data[i + n.size] = carry;
    }
    result.normalize();
    return result;
}

std::ostream& operator<<(std::ostream& out, const Number& n)
{
    out << n.data[n.size - 1];
    for (int i = n.size - 2; i >= 0; --i)
    {
        if (n.data[i] < 10)
            out << '0';
        out << n.data[i];
    }
    return out;
}
