#include "document_controller.h"
#include "../serializers/svg_serializer.h"

namespace controllers {

DocumentController::DocumentController(std::unique_ptr<views::DocumentView> view)
    : m_view(std::move(view))
    , m_doc(nullptr) 
{}

void DocumentController::openDocument(const std::string &filepath) {
    // По идее парсер должен выбираться в зависимости от типа файла
    auto parser = std::make_unique<serializers::SvgSerializer>();
    m_doc = parser->read(filepath);
}

void DocumentController::saveDocument(const std::string &filepath) {
    if (!m_doc) {
        return;
    }

    auto parser = std::make_unique<serializers::SvgSerializer>();
    parser->write(*m_doc, filepath);
}

void DocumentController::addPrimitive(std::unique_ptr<graphics::Primitive> primitive) {
    if (!m_doc) {
        return;
    }

    m_doc->addPrimitive(std::move(primitive));
    m_view->show(*m_doc);
}

void DocumentController::removePrimitive(std::size_t index) {
    if (!m_doc) {
        return;
    }

    m_doc->removePrimitive(index);
    m_view->show(*m_doc);
}

} // namespace controllers
