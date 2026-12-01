#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DPL_5_B"
#include "../../include/math/BaseMath.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K; cin >> N >> K;
    cout << nPr(K, N, 1000000007) << '\n';
}