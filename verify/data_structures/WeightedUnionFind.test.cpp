#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DSL_1_B"
#include "../../include/data_structures/WeightedUnionFind.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin >> N >> Q;
    WeightedUnionFind UF(N);
    while (Q--) {
        int t; cin >> t;
        if (t == 0) {
            int x, y, z; cin >> x >> y >> z;
            UF.merge(x, y, z);
        }
        if (t == 1) {
            int x, y; cin >> x >> y;
            if (!UF.same(x, y)) cout << "?\n";
            else cout << UF.diff(x, y) << '\n';
        }
    }
}