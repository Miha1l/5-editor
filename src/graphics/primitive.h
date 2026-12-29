#pragma once

#include <cstdint>
#include <iostream>

namespace graphics {

struct Color {
    uint8_t r = 0;
    uint8_t g = 0;
    uint8_t b = 0;
    double alpha = 1.0;
};

struct Point {
    double x;
    double y;

    void translate(double dx, double dy) {
        x += dx;
        y += dy;
    }
};

inline std::ostream& operator<<(std::ostream &os, const Point &p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

enum class PrimitiveId : uint8_t {
    Line,
    Rectangle,
    Circle,
};

class Primitive {
public:
    Primitive(PrimitiveId id, const Color &color = Color{0, 0, 0, 1.0}) 
        : m_id(id), m_color(color) {}

    virtual ~Primitive() = default;

    void setColor(const Color &color) { m_color = color; }
    Color color() const { return m_color; }

    PrimitiveId id() const { return m_id; }
    
    virtual void translate(double dx, double dy) = 0;

private:
    PrimitiveId m_id;
    Color m_color;
};

} // namespace graphics
