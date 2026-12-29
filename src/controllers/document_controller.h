#pragma once

#include "../views/document_view.h"
#include "../models/document.h"
#include "../graphics/primitive.h"

#include <memory>

namespace controllers {

class DocumentController {
public:
    DocumentController(std::unique_ptr<views::DocumentView> view);

    void openDocument(const std::string &filepath);
    void saveDocument(const std::string &filepath);
    
    void addPrimitive(std::unique_ptr<graphics::Primitive> primitive);
    void removePrimitive(std::size_t index);

private:
    std::unique_ptr<views::DocumentView> m_view;
    std::unique_ptr<models::Document> m_doc;
};

} // namespace controllers
