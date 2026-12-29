#pragma once

#include "primitive.h"

namespace graphics {

class Line : public Primitive {
public:
    Line(const Point &start, const Point &end, const Color &color = Color{0, 0, 0, 1.0});

    Point start() const;
    Point end() const;
    
    void translate(double dx, double dy) override;

private:
    Point m_start;
    Point m_end;
};

} // namespace graphics
