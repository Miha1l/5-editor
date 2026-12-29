#pragma once

#include "irenderer.h"
#include "../graphics/line.h"
#include "../graphics/rectangle.h"
#include "../graphics/circle.h"

namespace renderers {

class ConsoleRenderer : public IRenderer {
public:
    void draw(const models::Document &doc) override;

private:
    void draw(const graphics::Line &line);
    void draw(const graphics::Rectangle &rectangle);
    void draw(const graphics::Circle &circle);
};

} // namespace renderers