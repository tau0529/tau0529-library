#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DSL_2_A"
#include "../../include/data_structures/SegmentTree.hpp"

int op(int a, int b) {
    return min(a, b);
}

int e() {
    return (1<<31)-1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin >> N >> Q;
    SegmentTree<int, op, e> tree(N);
    while (Q--) {
        int com, x, y; cin >> com >> x >> y;
        if (com == 0) tree.set(x, y);
        else cout << tree.prod(x, y+1) << '\n';
    }
}