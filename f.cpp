#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--) {
        int N, M;
        cin >> N >> M;
        vector<int> arr(N);
        for (int i = 0; i < N; i++) 
            cin >> arr[i];

        vector<int> B(M);
        for (int i = 0; i < M; i++) 
            cin >> B[i];

        int mx= 0;
        for (int i = M - 1; i >= 0; i--) {
            mx = max(mx, B[i]);
            B[i] = mx;
        }
        sort(arr.end() - B[0],arr.end());
        cout << arr[0];
        for (int i = 1; i < N; i++) 
            cout << " " << arr[i];
        cout << "\n";
    }

    return 0;
}
