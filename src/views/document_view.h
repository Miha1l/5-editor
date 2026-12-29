#pragma once

#include "../renderers/irenderer.h"
#include "../models/document.h"

#include <memory>

namespace views {

class DocumentView {
public:
    DocumentView(std::unique_ptr<renderers::IRenderer> renderer);

    void show(const models::Document &doc);

private:
    std::unique_ptr<renderers::IRenderer> m_renderer;
};

} // namespace views
