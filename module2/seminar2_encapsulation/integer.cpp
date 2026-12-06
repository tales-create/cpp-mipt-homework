#include "integer.hpp"
#include <algorithm>

Integer::Integer()
{
    data.push_back(0);
}

Integer::Integer(const Integer& n)
{
    data = n.data;
}

Integer::Integer(const std::string& str)
{
    int length = static_cast<int>(str.size());
    for (int i = length - 1; i >= 0; i -= 2)
    {
        int block = str[i] - '0';
        if (i > 0)
            block += 10 * (str[i - 1] - '0');
        data.push_back(block);
    }
    if (data.empty())
        data.push_back(0);
    normalize();
}

Integer::Integer(const char* str) : Integer(std::string(str))
{
}

void Integer::normalize()
{
    while (data.size() > 1 && data.back() == 0)
        data.pop_back();
}

Integer& Integer::operator=(const Integer& n)
{
    data = n.data;
    return *this;
}

Integer Integer::operator+(const Integer& n) const
{
    Integer result;
    std::size_t maxSize = std::max(data.size(), n.data.size());
    result.data.resize(maxSize, 0);
    int carry = 0;
    for (std::size_t i = 0; i < maxSize; ++i)
    {
        int a = (i < data.size()) ? data[i] : 0;
        int b = (i < n.data.size()) ? n.data[i] : 0;
        int sum = a + b + carry;
        result.data[i] = sum % 100;
        carry = sum / 100;
    }
    if (carry != 0)
        result.data.push_back(carry);
    return result;
}

Integer& Integer::operator+=(const Integer& n)
{
    *this = *this + n;
    return *this;
}

bool Integer::isEven() const
{
    return data[0] % 2 == 0;
}

Integer Integer::operator*(const Integer& n) const
{
    Integer result;
    result.data.resize(data.size() + n.data.size(), 0);
    for (std::size_t i = 0; i < data.size(); ++i)
    {
        int carry = 0;
        for (std::size_t j = 0; j < n.data.size(); ++j)
        {
            int product = result.data[i + j] + data[i] * n.data[j] + carry;
            result.data[i + j] = product % 100;
            carry = product / 100;
        }
        result.data[i + n.data.size()] = carry;
    }
    result.normalize();
    return result;
}

std::ostream& operator<<(std::ostream& out, const Integer& n)
{
    out << n.data.back();
    for (std::size_t i = n.data.size() - 1; i > 0; --i)
    {
        if (n.data[i - 1] < 10)
            out << '0';
        out << n.data[i - 1];
    }
    return out;
}
