#include <iostream>
#include <set>
#include <algorithm>

using namespace std;

int main() {
    // 高速な入出力
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    if (!(cin >> N >> M)) return 0;

    // 重複を排除してペアを格納するセット
    set<pair<int, int>> matches;

    for (int i = 0; i < M; ++i) {
        int u, v;
        cin >> u >> v;
        // 順序を統一（小さい方をfirst、大きい方をsecond）
        if (u > v) {
            swap(u, v);
        }
        matches.insert({u, v});
    }

    // セットのサイズがユニークな組み合わせの数
    cout << matches.size() << "\n";

    return 0;
}