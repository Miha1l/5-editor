#pragma once

#include "../models/document.h"

#include <memory>
#include <string>

namespace serializers {

class ISerializer {
public:
    virtual std::unique_ptr<models::Document> read(const std::string &filepath) const = 0;
    virtual bool write(const models::Document &doc, const std::string &filepath) const = 0;
};
    
} // namespace serializers
