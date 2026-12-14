#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#define LOCAL

#include "debug.hpp"
#include "structure/triple.hpp"

#include <algorithm>
#include <cassert>
#include <functional>
#include <memory>
#include <sstream>
#include <string>

using haruilib::get;
using haruilib::make_triple;
using haruilib::triple;

static_assert(triple<int, int, int>{} == triple{0, 0, 0});
static_assert(triple{1, 9, 9} < triple{2L, 0, 0});
static_assert(triple{1, 2, 9} < triple{1, 3, 0});
static_assert(triple{1, 2, 3} < triple{1, 2, 4});
static_assert(std::is_same_v<decltype(get<0>(std::declval<const triple<int, int, int>&&>())),
                             const int&&>);

int main() {
  auto value = triple{1, std::string("two"), 3};
  auto& [first, second, third] = value;
  first = 4;
  assert(get<0>(value) == 4 && second == "two" && third == 3);

  auto reference = make_triple(std::ref(first), 0, 0);
  get<0>(std::move(reference)) = 5;
  assert(value.first == 5);
  auto movable = make_triple(std::make_unique<int>(7), 0, 0);
  auto ptr = get<0>(std::move(movable));
  assert(*ptr == 7);

  std::vector values{triple{1, 2, 0}, triple{0, 3, 4}, triple{1, 1, 5}};
  std::sort(values.begin(), values.end());
  assert(values.front().first == 0 && values.back().second == 2);

  std::ostringstream output;
  {
    using haruilib::debug_detail::operator<<;
    output << std::vector{triple{1, std::pair{2, 3}, std::vector{4, 5}}};
  }
  assert(output.str() == "[(1, (2, 3), [4, 5])]");
  dbg(value);

  int a, b;
  std::cin >> a >> b;
  std::cout << a + b << '\n';
}
