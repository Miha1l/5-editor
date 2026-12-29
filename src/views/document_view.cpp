#include "document_view.h"

namespace views {

DocumentView::DocumentView(std::unique_ptr<renderers::IRenderer> renderer) 
    : m_renderer(std::move(renderer)) 
{}

void DocumentView::show(const models::Document &doc) {
    m_renderer->draw(doc);
}

} // namespace views