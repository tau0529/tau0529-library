#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=NTL_1_A"
#include "../../include/math/Factorization.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin >> N;
    cout << N << ':';
    for (auto x : factors(N)) cout << ' ' << x;
    cout << '\n';
}