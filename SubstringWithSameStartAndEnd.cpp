#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using P = pair<ll, int>;

int main() {
    cin.tie(0)->sync_with_stdio(0);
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
