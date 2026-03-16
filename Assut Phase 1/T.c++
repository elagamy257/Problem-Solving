#include <bits/stdc++.h>
#define ll long long
#define endl "\n"
#define T ll t; cin >> t; while (t--)
#define forr for (int i = 0; i < n; i++) cin >> arr[i];
using namespace std;
const int mx = 2 * 1e5 + 5;
void elagamy() { ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0); }
int main() {
    elagamy();
    

    int n,m,q;
    cin>>n>>m>>q;

    vector<vector<ll>> g(n+1, vector<ll>(m+1,0));

    while(q--){
        int t,x,y,k;
        ll a;

        cin>>t>>x>>y>>k>>a;

        if(t==1){
            for(int i=0;i<k;i++){
                int r=x+i;
                int c=y+i;

                if(r>n || c>m) break;

                g[r][c]+=a;
            }
        }
        else{
            for(int i=0;i<k;i++){
                int r=x+i;
                int c=y-i;

                if(r>n || c<1) break;

                g[r][c]+=a;
            }
        }
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<g[i][j]<<" ";
        }
        cout<<endl;
    }
}