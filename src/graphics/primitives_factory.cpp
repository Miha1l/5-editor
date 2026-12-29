#include "primitives_factory.h"
#include "line.h"
#include "rectangle.h"
#include "circle.h"

namespace graphics {

std::unique_ptr<Primitive> PrimitivesFactory::createLine(const Point &start, const Point &end, const Color &color) const {
    return std::make_unique<Line>(start, end, color);
}

std::unique_ptr<Primitive> PrimitivesFactory::createRectangle(const Point &topLeft, std::size_t width, std::size_t height, const Color &color) const {
    return std::make_unique<Rectangle>(topLeft, width, height, color);
}

std::unique_ptr<Primitive> PrimitivesFactory::createCircle(const Point &center, double radius, const Color &color) const {
    return std::make_unique<Circle>(center, radius, color);
}

} // namespace graphics
