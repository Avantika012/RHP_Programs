#include <bits/stdc++.h>
using namespace std;


bool isvow(char c) {
    c = tolower(c);
    return c=='a' || c=='e' || c=='i' || c=='o' || c=='u';
}

bool iscon(char c) {
    return isalpha(c) && !isvow(c);
}
int main() {
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s;
    cin >> s;
    map<int, int> m;
    m[0] = -1;
    int d = 0, ans = 0;

    for (int i = 0; i < (int)s.size(); i++) {
        if (isvow(s[i])) d++;
        else if (iscon(s[i])) d--;
        if (m.count(d)) ans = max(ans, i - m[d]);
        else m[d] = i;
    }
    cout << ans;
}