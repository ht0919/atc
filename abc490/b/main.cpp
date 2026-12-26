#include <bits/stdc++.h>
using namespace std;
int main() {
    int N; cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) cin >> A[i];
    vector<int> B(N);
    for (int i = 0; i < N; ++i) cin >> B[i];

    int max_matches = 0;
    for (int k = 0; k < N; ++k) {
        int current_matches = 0;
        for (int i = 0; i < N; ++i) {
            if (A[i] == B[(i + k) % N]) {
                current_matches++;
            }
        }
        max_matches = max(max_matches, current_matches);
    }
    cout << max_matches << "\n";
    return 0;
}