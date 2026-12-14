#include <bits/stdc++.h>
using namespace std;
#define int long long

const int INF = 1e18;
const int MOD = 1e9 + 7;

void solve() {
    int n,k;
    cin>>n>>k;

    int odd1=0,odd2=0;

    vector<int>a(n),b(n);


    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]%2!=0) odd1++;
    }

    for(int i=0;i<n;i++){
        cin>>b[i];
        if(b[i]%2!=0) odd2++;
    }

    if(odd1==odd2) cout<<"YES"<<"\n";

    else if(odd1>odd2){
        if(k%2==0)  cout<<"YES"<<"\n";
        else cout<<"NO"<<"\n";
    }

    else{
        if(k%2!=0)  cout<<"YES"<<"\n";
        else cout<<"NO"<<"\n";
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