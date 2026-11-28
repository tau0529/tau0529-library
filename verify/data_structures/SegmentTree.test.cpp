#define PROBLEM "https://judge.yosupo.jp/problem/point_add_range_sum"
#include "../../include/data_structures/SegmentTree.hpp"

int64_t op(int64_t a, int64_t b) {
    return a + b;
}

int64_t e() {
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin >> N >> Q;
    vector<int64_t> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];
    SegmentTree<int64_t, op, e> tree(A);
    while (Q--) {
        int t; cin >> t;
        if (t == 0) {
            int p, x; cin >> p >> x;
            tree.set(p, tree.get(p) + x);
        }
        if ( t == 1) {
            int l, r; cin >> l >> r;
            cout << tree.prod(l, r) << '\n';
        }
    }
}