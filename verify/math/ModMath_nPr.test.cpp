#define PROBLEM "http://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DPL_5_B"
#include "../../include/math/ModMath.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K; cin >> N >> K;
    ModMath MM(K, 1000000007);
    cout << MM.nPr(K, N) << '\n';
}