#include <bits/stdc++.h>
using namespace std;
#define int long long

const int INF = 1e18;
const int MOD = 1e9 + 7;

void solve() {
    int n;cin>>n;
    string s; cin>>s;

    int cnt=1;

    for(int i=1;i<n;i++){
        if(s[i]==s[i-1]) cnt++;
        else break;
    }

    cout<<cnt<<"\n";
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc = 1;
    cin >> tc;
    while (tc--) {
        solve();
    }

    return 0;
}