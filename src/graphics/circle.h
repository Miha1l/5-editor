#pragma once

#include "primitive.h"

namespace graphics {

class Circle : public Primitive {
public:
    Circle(const Point &center, double radius, const Color &color = Color{0, 0, 0, 1.0});

    Point center() const;
    double radius() const;
    
    void translate(double dx, double dy) override;

private:
    Point m_center;
    double m_radius;
};

} // namespace graphics
