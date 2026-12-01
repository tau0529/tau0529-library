#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=0009"
#include "../../include/math/LinearSieve.hpp"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    LinearSieve LS(1000000);
    int N;
    vector<int> L;
    while (cin >> N) L.push_back(N);
    for (auto x : L) {
        cout << LS.prime_list(x).size() << '\n';
    }
    return 0;
}