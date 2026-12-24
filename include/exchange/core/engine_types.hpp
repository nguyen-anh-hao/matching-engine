#pragma once

#include "exchange/core/trade.hpp"
#include "exchange/core/types.hpp"

#include <string>
#include <vector>

namespace exchange {

struct OrderRequest {
    AccountID account_id = 0;
    std::string symbol;
    Side side = Side::Buy;
    OrderType type = OrderType::Limit;
    Price price = 0;
    Quantity quantity = 0;
    TimeInForce tif = TimeInForce::GTC;
};

struct PlaceResult {
    bool accepted = false;
    std::string reason;
    OrderID order_id = 0;
    OrderStatus status = OrderStatus::New;
    Price average_price = 0;
    Quantity executed = 0;
    Quantity leaves = 0;
    std::vector<Trade> trades;
};

}
