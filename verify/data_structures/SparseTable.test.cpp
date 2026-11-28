#define PROBLEM "https://judge.yosupo.jp/problem/staticrmq"
#include "../../include/data_structures/SparseTable.hpp"

int op(int a, int b) {
    return max(a, b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin >> N >> Q;
    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];
    SparseTable ST(A, op);
    while (Q--) {
        int l, r; cin >> l >> r;
        cout << ST.prod(l, r) << '\n';
    }
}