#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    if (!(cin >> tc)) 
        return 0;
    while (tc--) {
        int n;
        cin >> n;
        vector<long long> a(n), b(n);
        for (int i = 0; i<n; i++) 
            cin >> a[i];
        for (int i = 0; i < n; i++) 
            cin >> b[i];

        int ans = 0;
        for (int i=0;i<n;i++) {
            if (b[i] <= 2 * a[i] && a[i] <= 2 * b[i]) 
                ans++;
        }

        cout << ans << '\n';
    }

    return 0;
}
