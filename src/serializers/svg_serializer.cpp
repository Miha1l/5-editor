#include "svg_serializer.h"

namespace serializers {

std::unique_ptr<models::Document> SvgSerializer::read(const std::string &filepath) const {
    std::cout << "Read file: " << filepath << '\n';
    return std::make_unique<models::Document>(filepath);
}

bool SvgSerializer::write(const models::Document &doc, const std::string &filepath) const {
    (void)doc;
    std::cout << "Write to file: " << filepath << '\n';
    return true;
}

} // namespace serializers
