for (unsigned bit = 0; bit < (1U << n); bit++) {
    // if (popcount(bit) != k) continue;
    for (int i = 0; i < n; i++) {
        if ((bit >> i) & 1U) {
            // 選んだ要素 i を処理する
        }
    }
    // この部分集合を評価する
}
