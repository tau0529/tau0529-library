#define PROBLEM "https://yukicoder.me/problems/no/2141"
#include "../../include/math/ModMath.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin >> N >> M;
    ModMath MM(M);
    vector<int> A(N, M / N);
    for (int i = 0; i < M % N; i++) A[i]++;
    cout << MM.multinomial(A) << '\n';
}