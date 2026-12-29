#include "rectangle.h"

namespace graphics {

Rectangle::Rectangle(const Point &topLeft, std::size_t width, std::size_t height, const Color &color)
    : Primitive(PrimitiveId::Rectangle, color), m_topLeft(topLeft), m_width(width), m_height(height) 
{}

Point Rectangle::topLeft() const {
    return m_topLeft;
}

std::size_t Rectangle::width() const {
    return m_width;
}

std::size_t Rectangle::height() const {
    return m_height;
}

void Rectangle::translate(double dx, double dy) {
    m_topLeft.translate(dx, dy);
}

} // namespace graphics
