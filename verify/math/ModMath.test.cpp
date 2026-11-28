#define PROBLEM "https://yukicoder.me/problems/no/117"
#include "../../include/math/ModMath.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ModMath MM(1000000, 1000000007);
    int T; cin >> T;
    while (T--) {
        string S; cin >> S;
        char C = S[0];
        int i = 2, N = 0, K = 0;
        while (S[i] != ',') {
            N = N * 10 + S[i] - '0';
            i++;
        }
        i++;
        while (S[i] != ')') {
            K = K * 10 + S[i] - '0';
            i++;
        }
        if (C == 'C') cout << MM.nCr(N, K) << '\n';
        if (C == 'P') cout << MM.nPr(N, K) << '\n';
        if (C == 'H') cout << MM.nHr(N, K) << '\n';
    }
}