#include <bits/stdc++.h>
using namespace std;
#define int long long

const int INF = 1e18;
const int MOD = 1e9 + 7;

void solve() {
    int n; cin>>n;
    int sum=0;

    bool has_interior=false;
    vector<int>v(n);

    for(int i=0;i<n;i++){
         cin>>v[i];
         sum+=v[i];

         if(i>0 && i<n-1 && v[i]>=2) has_interior=true;
    }
    
    if(sum==n) cout<<-1<<"\n";
    else if(has_interior) cout<<sum-1<<"\n";

    else{
        cout<<sum-(n-1)<<"\n";
    }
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