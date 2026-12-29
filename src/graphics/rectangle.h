#pragma once

#include "primitive.h"

namespace graphics {

class Rectangle : public Primitive {
public:
    Rectangle(const Point &topLeft, std::size_t width, std::size_t height, const Color &color = Color{0, 0, 0, 1.0});

    Point topLeft() const;
    std::size_t width() const;
    std::size_t height() const;

    void translate(double dx, double dy) override;

private:
    Point m_topLeft;
    std::size_t m_width;
    std::size_t m_height;
};

} // namespace graphics
