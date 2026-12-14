#ifndef HARUILIB_STRUCTURE_TRIPLE_HPP
#define HARUILIB_STRUCTURE_TRIPLE_HPP
// https://harui-i.github.io/library/structure/triple.hpp.html

#include <compare>
#include <cstddef>
#include <tuple>
#include <type_traits>
#include <utility>

namespace haruilib {

template <class T, class U, class V>
struct triple {
  T first{};
  U second{};
  V third{};
};

template <class T, class U, class V>
constexpr auto make_triple(T&& first, U&& second, V&& third) {
  return triple<std::unwrap_ref_decay_t<T>, std::unwrap_ref_decay_t<U>,
                std::unwrap_ref_decay_t<V>>{
      std::forward<T>(first), std::forward<U>(second), std::forward<V>(third)};
}

template <class T, class U, class V, class X, class Y, class Z>
constexpr bool operator==(const triple<T, U, V>& lhs, const triple<X, Y, Z>& rhs) {
  return std::tie(lhs.first, lhs.second, lhs.third) ==
         std::tie(rhs.first, rhs.second, rhs.third);
}

template <class T, class U, class V, class X, class Y, class Z>
constexpr auto operator<=>(const triple<T, U, V>& lhs, const triple<X, Y, Z>& rhs) {
  return std::tie(lhs.first, lhs.second, lhs.third) <=>
         std::tie(rhs.first, rhs.second, rhs.third);
}

template <std::size_t I, class T, class U, class V>
constexpr decltype(auto) get(triple<T, U, V>& value) noexcept {
  return std::get<I>(std::tie(value.first, value.second, value.third));
}

template <std::size_t I, class T, class U, class V>
constexpr decltype(auto) get(const triple<T, U, V>& value) noexcept {
  return std::get<I>(std::tie(value.first, value.second, value.third));
}

template <std::size_t I, class T, class U, class V>
constexpr decltype(auto) get(triple<T, U, V>&& value) noexcept {
  using element = std::tuple_element_t<I, triple<T, U, V>>;
  return static_cast<element&&>(get<I>(value));
}

template <std::size_t I, class T, class U, class V>
constexpr decltype(auto) get(const triple<T, U, V>&& value) noexcept {
  using element = std::tuple_element_t<I, const triple<T, U, V>>;
  return static_cast<element&&>(get<I>(value));
}

} // namespace haruilib

namespace std {

template <class T, class U, class V>
struct tuple_size<haruilib::triple<T, U, V>> : integral_constant<size_t, 3> {};

template <size_t I, class T, class U, class V>
struct tuple_element<I, haruilib::triple<T, U, V>> : tuple_element<I, tuple<T, U, V>> {};

} // namespace std

#endif // HARUILIB_STRUCTURE_TRIPLE_HPP
