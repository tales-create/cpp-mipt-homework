#include <iostream>

class RestrictWrapper
{
private:
    int& value;
    const int minValue;
    const int maxValue;
    int getCount;
    int setCount;

    int restrictValue(int v) const
    {
        if (v < minValue)
            return minValue;

        if (v > maxValue)
            return maxValue;

        return v;
    }

public:
    RestrictWrapper(int& x, int min, int max)
        : value(x), minValue(min), maxValue(max),
          getCount(0), setCount(0)
    {
        value = restrictValue(value);
    }

    int get()
    {
        ++getCount;
        return value;
    }

    void set(int v)
    {
        ++setCount;
        value = restrictValue(v);
    }

    int numberOfGets() const
    {
        return getCount;
    }

    int numberOfSets() const
    {
        return setCount;
    }
};

int main()
{
    int x = 100;
    RestrictWrapper w(x, 0, 300);

    std::cout << w.get() << std::endl;

    w.set(-200);
    std::cout << w.get() << std::endl;

    w.set(300);
    w.set(400);
    w.set(500);

    std::cout << w.get() << std::endl;

    std::cout << w.numberOfGets() << std::endl;
    std::cout << w.numberOfSets() << std::endl;

    return 0;
}
