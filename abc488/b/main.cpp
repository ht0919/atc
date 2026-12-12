#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    // 高速な入出力
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string S;
    if (!(cin >> S)) return 0;

    vector<bool> seen(26, false);
    string T = "";

    for (char c : S) {
        int idx = c - 'a';
        if (!seen[idx]) {
            seen[idx] = true;
            T += c;
        }
    }

    cout << T << "\n";

    return 0;
}