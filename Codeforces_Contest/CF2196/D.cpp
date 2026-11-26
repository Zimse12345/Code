#include<bits/stdc++.h>
using namespace std;
int n;

void solve() {
    cin >> n;
    string s;
    cin >> s;

    vector<bool> use(n, false);
    vector<int> a, b;
    for(int i=0;i<n;i++) {
        if (s[i] == '(') {
            a.push_back(i);
        } else if (s[i] == '[') {
            b.push_back(i);
        } else if (s[i] == ')') {
            if (!a.empty()) {
                use[a.back()] = true;
                use[i] = true;
                a.pop_back();
            }
        } else if (s[i] == ']') {
            if (!b.empty()) {
                use[b.back()] = true;
                use[i] = true;
                b.pop_back();
            }
        }
    }

    int x = 0, y = 0, ft = -1, lt = -1;
    for(int i=0;i<n;i++) {
        if (!use[i]) {
            if (s[i] == '(' || s[i] == '[') {
                if (ft == -1) ft = i;
                x++;
            } else {
                lt = i;
                y++;
            }
        }
    }
    int ans = (x + y) / 2;
    if ((x & 1) && (ft > lt)) ans++;
    cout << ans << "\n";
}

signed main() {
    int _ = 1;cin>>_;
    while (_--) solve();
    return 0;
}
