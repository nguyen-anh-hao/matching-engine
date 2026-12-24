#pragma once

#include "exchange/core/types.hpp"

#include <cstdint>

namespace exchange {

struct Order;
class OrderBook;

namespace detail {

struct FinalizeDecision {
    OrderStatus status = OrderStatus::New;
    bool accepted = false;
    bool rest = false;
    const char* reason = nullptr;
};

FinalizeDecision decide_finalize(const Order& incoming, const OrderBook& book);

}
}
