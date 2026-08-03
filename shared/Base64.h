#pragma once
#include <string>

namespace quickbase64 {
  std::string base64_encode(const std::string& input);
  std::string base64_decode(const std::string& input);
}