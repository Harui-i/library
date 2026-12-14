#ifndef HARUILIB_DEBUG_HPP
#define HARUILIB_DEBUG_HPP
// https://harui-i.github.io/library/debug.hpp.html

#include <array>
#include <iostream>
#include <iterator>
#include <set>
#include <utility>
#include <vector>

namespace haruilib {

template <class T, class U, class V>
struct triple;

namespace debug_detail {

template <typename T, typename U>
std::ostream& operator<<(std::ostream& os, const std::pair<T, U>& p);

template <typename T>
std::ostream& operator<<(std::ostream& os, const std::vector<T>& vec);

template <typename T, std::size_t N>
std::ostream& operator<<(std::ostream& os, const std::array<T, N>& arr);

template <typename T>
std::ostream& operator<<(std::ostream& os, const std::set<T>& st);

template <typename T, typename U>
std::ostream& operator<<(std::ostream& os, const std::pair<T, U>& p) {
  os << '(' << p.first << ", " << p.second << ')';
  return os;
}

template <typename T>
std::ostream& operator<<(std::ostream& os, const std::vector<T>& vec) {
  os << '[';
  for (int i = 0; i < int(vec.size()); i++) {
    os << vec[i];
    if (i != int(vec.size()) - 1) os << ", ";
  }
  os << ']';
  return os;
}

template <typename T, std::size_t N>
std::ostream& operator<<(std::ostream& os, const std::array<T, N>& arr) {
  os << '[';
  for (int i = 0; i < int(N); i++) {
    os << arr[i];
    if (i != int(N) - 1) os << ", ";
  }
  os << ']';
  return os;
}

template <typename T>
std::ostream& operator<<(std::ostream& os, const std::set<T>& st) {
  os << '{';
  auto itr = st.begin();
  while (itr != st.end()) {
    os << *itr;
    itr = std::next(itr);
    if (itr != st.end()) os << ", ";
  }
  os << '}';
  return os;
}

template <typename T>
void debug_print(int line, const char* name, const T& value) {
  std::cerr << line << " : " << name << " = " << value << std::endl;
}

} // namespace debug_detail

template <typename T, typename U, typename V>
std::ostream& operator<<(std::ostream& os, const triple<T, U, V>& value) {
  using debug_detail::operator<<;
  return os << '(' << value.first << ", " << value.second << ", " << value.third << ')';
}

} // namespace haruilib

#ifdef LOCAL
#define dbg(x) ::haruilib::debug_detail::debug_print(__LINE__, #x, (x))
#else
#define dbg(x) ((void)0)
#endif

#endif // HARUILIB_DEBUG_HPP
