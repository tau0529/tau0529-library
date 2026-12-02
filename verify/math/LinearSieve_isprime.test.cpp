#define PROBLEM "https://yukicoder.me/problems/no/3127"
#include "../../include/math/LinearSieve.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    LinearSieve LS(10000002);
    vector<int64_t> L;
    for (int64_t i = 1; i * (i + 2) <= 100000000000000LL; i++) {
        if (LS.is_prime(i) && LS.is_prime(i + 2)) L.push_back(i * (i + 2));
    }
    int T; cin >> T;
    while (T--) {
        int64_t N; cin >> N;
        auto x = upper_bound(L.begin(), L.end(), N);
        if (x == L.begin()) cout << -1 << '\n';
        else cout << *(--x) << '\n';
    }
}