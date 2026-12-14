#ifndef HARUILIB_TEMPLATE_TEMPLATE_HPP
#define HARUILIB_TEMPLATE_TEMPLATE_HPP
// https://harui-i.github.io/library/template/template.hpp.html

#include <iostream>
#include <cassert>

namespace haruilib {

using ll = long long;
template<class T, class U> inline bool chmax(T& a, const U& b) {if (a<b) {a=b; return true;} return false;}
template<class T, class U> inline bool chmin(T& a, const U& b) {if (b<a) {a=b; return true;} return false;}
constexpr int INTINF = 1000001000;
constexpr int INTMAX = 2147483647;
constexpr ll LLMAX = 9223372036854775807LL;
constexpr ll LLINF = 1000000000000000000LL;

} // namespace haruilib

#endif // HARUILIB_TEMPLATE_TEMPLATE_HPP
