---
title: Triple
documentation_of: //structure/triple.hpp
---

`haruilib::triple<T, U, V>` は、異なる型を含む3つの値を `first`、`second`、`third` に保持する。

- `triple{a, b, c}` で型を推論できる。`make_triple(a, b, c)` は `std::make_pair` と同様に引数の型を調整し、`std::ref` は参照として保持する。
- `get<I>(t)`（`I` は 0、1、2）や `auto& [a, b, c] = t;` で各要素を参照できる。アクセスは定数時間。
- 等値比較と辞書順比較は `first`、`second`、`third` の順で要素を比較する。要素の比較が定数時間なら全体も定数時間。
- `debug.hpp` を読み込むと、`dbg(t)`（`LOCAL` 有効時）やストリーム出力で `(a, b, c)` の形式で表示できる。
