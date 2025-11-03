#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) 
        return 0;
    list<string> l; 
    unordered_map<string, list<string>::iterator> mp;
    mp.reserve(2 * N);

    for (int i = 0; i < N; i++) {
        string s;
        cin >> s;

        auto it = mp.find(s);
        if (it != mp.end()) {
            l.erase(it->second);
            l.push_front(s);
            it->second = l.begin();
        } else {
            l.push_front(s);
            mp.emplace(s, l.begin());
        }
    }
    string anss;
    anss.reserve(l.size() * 2);
    for (const auto &e : l) {
        anss.append(e.end() - 2, e.end()); 
    }

    cout << anss << '\n';
    return 0;
}
