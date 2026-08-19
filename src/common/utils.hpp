#pragma once

#include <common/macros.hpp>
#include <cstdlib>
#include <iostream>
#include <ostream>
#include <string>

inline auto ASSERT(bool cond, const std::string &msg) noexcept {
  if (UNLIKELY(!cond)) {
    std::cerr << msg << std::endl;
    exit(EXIT_FAILURE);
  }
}

inline auto FATAL(const std::string &msg) noexcept {
  std::cerr << msg << std::endl;
  exit(EXIT_FAILURE);
}
