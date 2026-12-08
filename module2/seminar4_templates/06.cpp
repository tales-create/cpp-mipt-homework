#include <iostream>

template<typename T, T M>
class Modular
{
private:
    T value;

    static T normalize(long long x)
    {
        x %= M;

        if (x < 0)
            x += M;

        return static_cast<T>(x);
    }

public:
    Modular(long long x) : value(normalize(x)) {}

    Modular(const Modular& other) = default;

    Modular& operator=(const Modular& other) = default;

    T get() const
    {
        return value;
    }

    template<typename U, U N>
    Modular(const Modular<U, N>& other)
        : value(normalize(other.get())) {}

    friend Modular operator+(const Modular& a, const Modular& b)
    {
        return Modular(static_cast<long long>(a.value) + b.value);
    }

    friend Modular operator-(const Modular& a, const Modular& b)
    {
        return Modular(static_cast<long long>(a.value) - b.value);
    }

    friend Modular operator*(const Modular& a, const Modular& b)
    {
        return Modular(static_cast<long long>(a.value) * b.value);
    }

    Modular operator-() const
    {
        return Modular(-static_cast<long long>(value));
    }

    friend std::ostream& operator<<(std::ostream& out,
                                    const Modular& x)
    {
        return out << +x.value;
    }
};

int main()
{
    Modular<int, 7> a(10);
    std::cout << a << std::endl;

    a = (a + 8) * 4;
    std::cout << a << std::endl;

    Modular<int, 7> b(a);
    b = b + 2;
    a = a - b;
    std::cout << a << std::endl;

    Modular<short, 3> c(a);
    std::cout << c << std::endl;

    return 0;
}