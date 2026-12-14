#include <bits/stdc++.h>
using namespace std;
#define int long long

const int INF = 1e18;
const int MOD = 1e9 + 7;

void solve() {
    int n,k;
    cin>>n>>k;

    string s;
    cin>>s;

    int c0=0,c1=0;

    for(int i=0;i<n;i++){
        if(s[i]=='0') c0++;
        else c1++;
    }

    int maxn=max(c0,c1);
    int minn=min(c0,c1);

    if(k<minn){
        minn-=k;
        maxn+=k;
    }

    else{
        maxn+=minn;
        minn=0;
    }

    cout<<1+(maxn*(maxn+1))/2+(minn*(minn+1))/2 <<"\n";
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