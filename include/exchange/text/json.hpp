#pragma once

#include <functional>
#include <map>
#include <optional>
#include <string>
#include <string_view>

namespace exchange::json {

using Object = std::map<std::string, std::string, std::less<>>;

std::string escape(std::string_view value);

std::optional<Object> parse_object(std::string_view body);

}
