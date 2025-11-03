#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    vector<string> r; 
    while (tc--) {
        int N, X;
        cin >> N >> X;
        string ss;
        cin >> ss;

        int ans = 0;
        bool poss = true;

        for (char c : ss) {
            if (c == '1') {
                ans = X;
            } else {
                if (ans == 0) {
                    poss = false;  
                    break;
                }
                ans--;
            }
        }

        if (poss)
            r.push_back("YES");
        else
            r.push_back("NO");
    }

    for (auto &result : r) 
        cout << result << "\n";

    return 0;
}
