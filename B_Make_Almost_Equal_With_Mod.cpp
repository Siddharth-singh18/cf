#include <bits/stdc++.h>
using namespace std;
#define int long long

const int INF = 1e18;
const int MOD = 1e9 + 7;

void solve() {
    int n;
    cin>>n;

    vector<int>v(n);
    for(auto &x:v) cin>>x;

    sort(v.begin(),v.end());

    vector<int>diff;

    for(int i=0;i<n-1;i++){
        diff.push_back(v[i+1]-v[i]);
    }

    int minn=INF;
    for(int i=0;i<diff.size();i++){
        minn=min(minn,diff[i]);
    }

    cout<<minn<<"\n";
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