#pragma once

#include "exchange/core/types.hpp"

#include <optional>
#include <string>
#include <string_view>

namespace exchange {

std::optional<Price> parse_fixed(std::string_view text);

std::string format_fixed(Price raw);

}
