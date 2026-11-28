#define PROBLEM "https://judge.yosupo.jp/problem/unionfind"
#include "../../include/data_structures/UnionFind.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin >> N >> Q;
    UnionFind UF(N);
    while (Q--) {
        int t, u, v; cin >> t >> u >> v;
        if (t == 0) UF.merge(u, v);
        else cout << UF.same(u, v) << '\n';
    }
}