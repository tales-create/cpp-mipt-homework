#pragma once
#include <string>
#include <iostream>
#include <vector>

class Integer
{
private:
    std::vector<int> data;
    void normalize();

public:
    Integer();
    Integer(const Integer& n);
    Integer(const std::string& str);
    Integer(const char* str);
    Integer& operator=(const Integer& n);
    Integer operator+(const Integer& n) const;
    Integer& operator+=(const Integer& n);
    bool isEven() const;
    Integer operator*(const Integer& n) const;
    friend std::ostream& operator<<(std::ostream& out, const Integer& n);
};
