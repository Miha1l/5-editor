#pragma once

#include "../models/document.h"

namespace renderers {

class IRenderer {
public:
    virtual ~IRenderer() = default;

    virtual void draw(const models::Document &doc) = 0;
};

} // namespace renderers