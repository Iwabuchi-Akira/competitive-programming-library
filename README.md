# 競技プログラミング用 C++ テンプレート集

GNU C++20 以降を想定しています。添字は 0 始まりです。

[template.cpp](template.cpp) を基本形として、必要なファイルの中身を貼り付けます。各アルゴリズムは基本形の型や関数を利用するコード片です。

| 用途 | ファイル | 貼る位置 |
| --- | --- | --- |
| 繰り返し二乗法（整数・modint） | [binpow.cpp](binpow.cpp) | `solve()` の前 |
| 答えで二分探索 | [binary_search.cpp](binary_search.cpp) | `solve()` の前 |
| ビット全探索 | [bit_enumeration.cpp](bit_enumeration.cpp) | `solve()` の中で `n` の定義後 |
| 幅優先探索 | [bfs.cpp](bfs.cpp) | `solve()` の前 |
| グリッド上の幅優先探索 | [grid_bfs.cpp](grid_bfs.cpp) | `solve()` の前 |
| ダイクストラ法 | [dijkstra.cpp](dijkstra.cpp) | `solve()` の前。 `INF` は一度だけ定義 |
| Union-Find | [union_find.cpp](union_find.cpp) | `solve()` の前 |
| 組合せの前計算 | [combination.cpp](combination.cpp) | `solve()` の前。AtCoder Library を使用 |

AtCoder で使うときは、[公式ルール](https://info.atcoder.jp/entry/llm-rules-ja)と使うコードの公開日時を確認し、基本形の先頭にある参照 URL を残してください。
