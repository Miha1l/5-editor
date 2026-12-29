#include "document.h"

namespace models {

Document::Document(const std::string &filepath)
    : m_filepath(filepath) 
{}

void Document::addPrimitive(std::unique_ptr<graphics::Primitive> primitive) {
    m_primitives.push_back(std::move(primitive));
}

void Document::removePrimitive(std::size_t index) {
    std::swap(m_primitives[index], m_primitives.back());
    m_primitives.pop_back();
}

const std::vector<std::unique_ptr<graphics::Primitive>>& Document::primitives() const {
    return m_primitives;
}

} // namespace models