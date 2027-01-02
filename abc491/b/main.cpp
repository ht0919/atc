#include <bits/stdc++.h>
using namespace std;
int main() {
    int N; cin >> N;
    vector<int> A(N);
    map<int, int> counts;

    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        counts[A[i]]++;
    }

    int max_bid = -1;
    int winner = -1;

    for (int i = 0; i < N; ++i) {
        // 入札額が重複していない（出現回数が1回）
        if (counts[A[i]] == 1) {
            // その中で最大の入札額を更新
            if (A[i] > max_bid) {
                max_bid = A[i];
                winner = i + 1; // 1-indexed
            }
        }
    }
    cout << winner << "\n";
    return 0;
}