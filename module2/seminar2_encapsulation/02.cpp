#pragma once
#include <iostream>

struct Vector2f
{
    float x;
    float y;

    Vector2f operator+(const Vector2f& v) const
    {
        return {x + v.x, y + v.y};
    }

    Vector2f operator-(const Vector2f& v) const
    {
        return {x - v.x, y - v.y};
    }

    Vector2f operator*(float k) const
    {
        return {x * k, y * k};
    }

    float operator*(const Vector2f& v) const
    {
        return x * v.x + y * v.y;
    }

    Vector2f operator-() const
    {
        return {-x, -y};
    }

    Vector2f operator+() const
    {
        return {x, y};
    }

    bool operator==(const Vector2f& v) const
    {
        return x == v.x && y == v.y;
    }

    bool operator!=(const Vector2f& v) const
    {
        return !(*this == v);
    }

    Vector2f& operator+=(const Vector2f& v)
    {
        x += v.x;
        y += v.y;
        return *this;
    }

    Vector2f& operator-=(const Vector2f& v)
    {
        x -= v.x;
        y -= v.y;
        return *this;
    }

    Vector2f& operator*=(float k)
    {
        x *= k;
        y *= k;
        return *this;
    }

    Vector2f& operator/=(float k)
    {
        x /= k;
        y /= k;
        return *this;
    }
};

inline Vector2f operator*(float k, const Vector2f& v)
{
    return v * k;
}

inline std::ostream& operator<<(std::ostream& out,
                                const Vector2f& v)
{
    out << "(" << v.x << ", " << v.y << ")";
    return out;
}

inline std::istream& operator>>(std::istream& in,
                                Vector2f& v)
{
    in >> v.x >> v.y;
    return in;
}
