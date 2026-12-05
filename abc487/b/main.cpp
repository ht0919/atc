#include <bits/stdc++.h>
using namespace std;
int main() {
    double A, B;
    if (!(cin >> A >> B)) return 0;

    // 無限に食べた場合の総和の極限は 2*A
    // 有限枚では 2*A に到達できないため、2*A <= B なら不可能
    if (2 * A <= B) {
        cout << -1 << endl;
        return 0;
    }

    double current_satisfaction = A;
    double total_satisfaction = 0.0;
    int count = 0;

    while (total_satisfaction < B) {
        total_satisfaction += current_satisfaction;
        current_satisfaction /= 2.0;
        count++;
    }

    cout << count << endl;

    return 0;
}