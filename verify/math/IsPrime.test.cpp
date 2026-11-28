#define PROBLEM "https://judge.yosupo.jp/problem/primality_test"
#include "../../include/math/IsPrime.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int Q; cin >> Q;
    while (Q--) {
        int64_t N; cin >> N;
        if (is_prime(N)) cout << "Yes\n";
        else cout << "No\n";
    }
}