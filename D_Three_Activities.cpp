#include <bits/stdc++.h>
using namespace std;
#define int long long

const int INF = 1e18;
const int MOD = 1e9 + 7;

void solve() {
   int n;
   cin>>n;

   vector<int>a(n),b(n),c(n);

   for(int i=0;i<n;i++)  cin>>a[i];
   for(int i=0;i<n;i++)  cin>>b[i];
   for(int i=0;i<n;i++)  cin>>c[i];

   vector<pair<int,int>>va,vb,vc;
   
   for(int i=0;i<n;i++){
        va.push_back({a[i],i});
        vb.push_back({b[i],i});
        vc.push_back({c[i],i});
   }

   sort(va.rbegin(),va.rend());
   sort(vb.rbegin(),vb.rend());
   sort(vc.rbegin(),vc.rend());

   int ans=0;

   for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        for(int k=0;k<3;k++){
            int dayA=va[i].second;
            int dayB=vb[j].second;
            int dayC=vc[k].second;

            if(dayA!=dayB && dayB!=dayC && dayC!=dayA){
                ans=max(ans,va[i].first+vb[j].first+vc[k].first);
            }
        }
    }
   }

   cout<<ans<<"\n";

   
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