#ifndef HARUILIB_MATH_MOD_POW_HPP
#define HARUILIB_MATH_MOD_POW_HPP
// https://harui-i.github.io/library/math/mod_pow.hpp.html

#include <cassert>

namespace haruilib {

template <typename T>
T mod_pow(T x, long long a, const T &p) {
  assert(a >= 0);
  T ret = 1;
  while(a > 0) {
    if (a % 2 == 1) {
      ret = ret * x;
      ret %= p;
    }

    x = x * x;
    x %= p;
    a /= 2;
  }
  return ret;
}

} // namespace haruilib

#endif // HARUILIB_MATH_MOD_POW_HPP