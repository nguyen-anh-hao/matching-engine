#pragma once

#include <cstdint>
#include <optional>

namespace exchange {

struct OrderRequest;

namespace detail {

// Reasons an order request is rejected before it reaches the book. The list is
// exhaustive on purpose: rejection_message() maps every value to a stable
// client-visible string.
enum class RejectReason : std::uint8_t {
    InvalidSymbol,
    InvalidAccount,
    InvalidQuantity,
    InvalidPrice,
};

std::optional<RejectReason> validate_order_shape(const OrderRequest& request);

const char* rejection_message(RejectReason reason) noexcept;

}
}
