#pragma once

#include <cstddef>
#include <cstdint>
#include <string_view>

namespace exchange::net {

using socket_t = std::intptr_t;

inline constexpr socket_t kInvalidSocket = -1;
inline constexpr int kSocketTimeoutMs = 5000;

bool init();
void shutdown();

bool set_timeout(socket_t socket, int timeout_ms);

socket_t listen_tcp(std::uint16_t port);

bool wait_readable(socket_t socket, int timeout_ms);

socket_t accept_client(socket_t listen_socket);

void close_socket(socket_t socket);

bool send_all(socket_t socket, std::string_view data);

bool recv_some(socket_t socket, char* buffer, std::size_t capacity, int& received);

}
