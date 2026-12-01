#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DPL_5_C"
#include "../../include/math/BaseMath.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K, M = 1000000007; cin >> N >> K;
    int64_t ans = 0;
    for (int i = 0; i <= K; i++) {
        int x = nCr(K, i, M) * power(K - i, N, M) % M;
        if (i % 2 == 0) ans += x;
        else ans += M - x;
    }
    cout << ans % M << '\n';
}