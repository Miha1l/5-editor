#include "line.h"

namespace graphics {

Line::Line(const Point &start, const Point &end, const Color &color) 
    : Primitive(PrimitiveId::Line, color), m_start(start), m_end(end) 
{}

Point Line::start() const {
    return m_start;
}

Point Line::end() const {
    return m_end;
}

void Line::translate(double dx, double dy) {
    m_start.translate(dx, dy);
    m_end.translate(dx, dy);
}

} // namespace graphics
