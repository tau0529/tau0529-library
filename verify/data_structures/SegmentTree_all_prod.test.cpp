#define PROBLEM "https://judge.yosupo.jp/problem/queue_operate_all_composite"
#include "../../include/data_structures/SegmentTree.hpp"

const int64_t MOD = 998244353;

using S = pair<int64_t, int64_t>;

S op(S a, S b) {
    return {a.first * b.first % MOD, (a.second * b.first + b.second) % MOD};
}

S e() {
    return {1, 0};
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int Q; cin >> Q;
    int L = 0, R = 0;
    SegmentTree<S, op, e> seg(Q);
    while (Q--) {
        int t; cin >> t;
        if (t == 0) {
            int a, b; cin >> a >> b;
            seg.set(R, {a, b});
            R++;
        }
        if (t == 1) {
            seg.set(L, e());
            L++;
        }
        if (t == 2) {
            int x; cin >> x;
            auto [a, b] = seg.all_prod();
            cout << (x * a + b) % MOD << '\n';
        }
    }
}