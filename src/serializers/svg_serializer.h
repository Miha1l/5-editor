#pragma once

#include "iserializer.h"

namespace serializers {

class SvgSerializer : public ISerializer {
public:
    std::unique_ptr<models::Document> read(const std::string &filepath) const;
    bool write(const models::Document &doc, const std::string &filepath) const;
};

} // namespace serializers
