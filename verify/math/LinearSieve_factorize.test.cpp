#define PROBLEM "https://yukicoder.me/problems/no/811"
#include "../../include/math/LinearSieve.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K; cin >> N >> K;
    LinearSieve LS(N);
    map<int, int64_t> M;
    for (auto [a, b] : LS.factorize(N)) {
        M[a] = b;
    }
    int Max = 0, Min = 1;
    for (int i = 1; i < N; i++) {
        if (LS.factor_count(i) < K) continue;
        int c = 0;
        for (auto [a, b] : LS.factorize(i)) {
            c += min(M[a], b);
        }
        if (c < K) continue;
        int x = LS.divisor_count(i);
        if (Max < x) {
            Max = x;
            Min = i;
        }
    }
    cout << Min << '\n';
}