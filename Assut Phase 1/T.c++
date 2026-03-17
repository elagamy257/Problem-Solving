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

    vector<vector<ll>> g(n+2, vector<ll>(m+2,0));

    vector<vector<ll>> d1(n+2, vector<ll>(m+2, 0));
    vector<vector<ll>> d2(n+2, vector<ll>(m+2, 0));

    while(q--){
        int t,x,y,k;
        ll a;

        cin>>t>>x>>y>>k>>a;

        if(t==1){
            int len = min(k, min(n - x + 1, m - y + 1));

            d1[x][y] += a;
            d1[x + len][y + len] -= a;
        }
        else{
            int len = min(k, min(n - x + 1, y));

            d2[x][y] += a;
            d2[x + len][y - len] -= a;
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            d1[i][j] += d1[i - 1][j - 1];
            g[i][j] += d1[i][j];
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = m; j >= 1; j--) {
            d2[i][j] += d2[i - 1][j + 1];
            g[i][j] += d2[i][j];
        }
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<g[i][j]<<" ";
        }
        cout<<endl;
    }
}