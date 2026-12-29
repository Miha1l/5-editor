#pragma once

#include "../graphics/primitive.h"

#include <memory>
#include <string>
#include <vector>

namespace models {

class Document {
public:
    Document(const std::string &filepath);

    void addPrimitive(std::unique_ptr<graphics::Primitive> primitive);
    void removePrimitive(std::size_t index);

    const std::vector<std::unique_ptr<graphics::Primitive>>& primitives() const;

private:
    std::string m_filepath;
    std::vector<std::unique_ptr<graphics::Primitive>> m_primitives;
};

} // namespace models
