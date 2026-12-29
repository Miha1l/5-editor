#include "models/document.h"
#include "views/document_view.h"
#include "controllers/document_controller.h"
#include "renderers/console_renderer.h"
#include "graphics/primitives_factory.h"

#include <memory>

// Имитация функций обработки GUI

void onImportFile(controllers::DocumentController &controller) {
    controller.openDocument("file.svg");
}

void onExportFile(controllers::DocumentController &controller) {
    controller.saveDocument("file.svg");
}

void onCreateLine(controllers::DocumentController &controller) {
    graphics::PrimitivesFactory factory;
    controller.addPrimitive(factory.createLine({0.0, 0.0}, {1.5, 1.0}, {0, 255, 0}));
}

void onCreateRectangle(controllers::DocumentController &controller) {
    graphics::PrimitivesFactory factory;
    controller.addPrimitive(factory.createRectangle({3.0, 4.0}, 400, 200, {0, 255, 0}));
}

void onCreateCircle(controllers::DocumentController &controller) {
    graphics::PrimitivesFactory factory;
    controller.addPrimitive(factory.createCircle({0.0, 0.0}, 2.5, {0, 255, 0}));
}

int main(int, char**) {
    auto view = std::make_unique<views::DocumentView>(std::make_unique<renderers::ConsoleRenderer>());
    controllers::DocumentController controller(std::move(view));
    
    onImportFile(controller);
    onCreateLine(controller);
    onCreateRectangle(controller);
    onCreateCircle(controller);
    onExportFile(controller);

    return 0;
}
