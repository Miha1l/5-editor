#include "circle.h"

namespace graphics {

Circle::Circle(const Point &center, double radius, const Color &color) 
    : Primitive(PrimitiveId::Circle, color), m_center(center), m_radius(radius) 
{}

Point Circle::center() const {
    return m_center;
}

double Circle::radius() const {
    return m_radius;
}

void Circle::translate(double dx, double dy) {
    m_center.translate(dx, dy);
}

} // namespace graphics
