#define PROBLEM "https://yukicoder.me/problems/no/677"
#include "../../include/math/Factorization.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin >> N;
    int64_t X = 1;
    while (N--) X *= 10;
    for (auto x : divisors(X)) cout << x << '\n';
}