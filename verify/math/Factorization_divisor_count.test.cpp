#define PROBLEM "https://yukicoder.me/problems/no/811"
#include "../../include/math/Factorization.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K; cin >> N >> K;
    map<int, int64_t> M;
    for (auto [a, b] : factorize(N)) {
        M[a] = b;
    }
    int Max = 0, Min = 1;
    for (int i = 1; i < N; i++) {
        if (factor_count(i) < K) continue;
        int c = 0;
        for (auto [a, b] : factorize(i)) {
            c += min(M[a], b);
        }
        if (c < K) continue;
        int x = divisor_count(i);
        if (Max < x) {
            Max = x;
            Min = i;
        }
    }
    cout << Min << '\n';
}