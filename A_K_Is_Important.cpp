#include <bits/stdc++.h>
using namespace std;
#define int long long

const int INF = 1e18;
const int MOD = 1e9 + 7;

void solve() {
    int n,k;
    cin>>n>>k;

    vector<int>v(n+1);
    for(int i=1;i<=n;i++) cin>>v[i];

    int m=n;
    int sum=0;

    while(true){
        if(m<k) break;

        sum+=max(v[k],v[m-k+1]);
        m--;
    }

    cout<<sum<<"\n";
    for(int i=0;i<=n;i++) cout<<v[i]<<" ";
    cout<<"\n";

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