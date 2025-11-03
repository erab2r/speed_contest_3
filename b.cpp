#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    vector<int> r; 
    while (tc--) {
        int H, X, Y;
        cin >> H >> X >> Y;
        int e = (H + X - 1) / X;
        int ss = max(0, H - Y);
        int h = 1 + (ss + X - 1) / X;
        r.push_back(min(e, h));
    }
    for (int ans : r) {
        cout << ans << "\n";
    }

    return 0;
}
