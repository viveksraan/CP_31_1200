#include<bits/stdc++.h>
#include<vector>
#include<set>
using namespace std;
# define ll long long
# define ull unsigned long long
# define descending greater<ll> ()
# define Sort(c) sort(c.begin(), c.end()) 
# define RevSort(v) sort(v.begin(), v.end(), greater<ll>())
#define vll vector<ll> 
#define vull vector<ull>
# define MAX_SIZE 100001
# define fl(i, N) for(ll i=0; i<N; i++)
# define fl1(i, N) for(ll i=1; i<=N; i++)
# define endl '\n'

void result()
    {
        int n, m;
        cin >> n >> m;
        vector<vector<ll>> v(m, vector<ll> (n));
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                cin >> v[j][i];
            }
        }
        for(int i=0; i<m; i++)
            sort(v[i].begin(), v[i].end(), greater<ll>());

        vector<ll> sum(n, 0);
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                sum[i] += v[j][i];
            }
        }

        ll product = n-1;
        ll ans = 0;
        for(int i=0; i<n; i++){
            ans+=product*sum[i];
            product-=2;
        }
        cout << ans << "\n";
    }

        

    
int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int t = 1;
    cin >>t;
    while(t--){
        result();
    }
    return 0;
}