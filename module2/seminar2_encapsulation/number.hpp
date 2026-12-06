#pragma once
#include <string>
#include <iostream>

class Number
{
private:
    int* data;
    int size;
    int capacity;
    void reserve(int newCapacity);
    void normalize();

public:
    Number();
    Number(const Number& n);
    Number(const std::string& str);
    Number(const char* str);
    ~Number();
    Number& operator=(const Number& n);
    Number operator+(const Number& n) const;
    Number& operator+=(const Number& n);
    bool isEven() const;
    Number operator*(const Number& n) const;
    friend std::ostream& operator<<(std::ostream& out, const Number& n);
};
