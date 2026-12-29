#include "console_renderer.h"

namespace renderers {

void ConsoleRenderer::draw(const models::Document &doc) {
    for (const auto &primitive : doc.primitives()) {
        switch (primitive->id())
        {
        case graphics::PrimitiveId::Line:
            draw(*static_cast<graphics::Line *>(primitive.get()));
            break;
        case graphics::PrimitiveId::Rectangle:
            draw(*static_cast<graphics::Rectangle *>(primitive.get()));
            break;
        case graphics::PrimitiveId::Circle:
            draw(*static_cast<graphics::Circle *>(primitive.get()));
            break;
        }
    }
}

void ConsoleRenderer::draw(const graphics::Line &line) {
    std::cout << "Line: " << line.start() << " " << line.end() << "\n";
}

void ConsoleRenderer::draw(const graphics::Rectangle &rectangle) {
    std::cout << "Rectangle: " << rectangle.topLeft() << " " << rectangle.width() << " " << rectangle.height() << "\n";
}

void ConsoleRenderer::draw(const graphics::Circle &circle) {
    std::cout << "Circle: " << circle.center() << " " << circle.radius() << "\n";
}  

} // namespace renderers