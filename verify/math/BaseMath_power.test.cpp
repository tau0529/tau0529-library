#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=NTL_1_B"
#include "../../include/math/BaseMath.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int M, N; cin >> M >> N;
    cout << power(M, N, 1000000007) << '\n';
}