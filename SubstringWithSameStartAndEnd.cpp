#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s;
    cin >> s;
    int cnt[256] = {0};
    ll ans = 0;

    for (unsigned char c : s) {
        cnt[c]++;
        ans += cnt[c];
    }
    cout << ans;
}
