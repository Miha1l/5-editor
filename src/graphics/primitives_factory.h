#pragma once

#include "primitive.h"

#include <memory>

namespace graphics {

class PrimitivesFactory {
public:
    std::unique_ptr<Primitive> createLine(const Point &start, const Point &end, const Color &color) const;
    std::unique_ptr<Primitive> createRectangle(const Point &topLeft, std::size_t width, std::size_t height, const Color &color) const;
    std::unique_ptr<Primitive> createCircle(const Point &center, double radius, const Color &color) const;
};

} // namespace graphics
