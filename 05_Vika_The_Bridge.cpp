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
        int n, k;
        cin >> n >> k;
        vector<vector<int>> d(k+1);
        vector<int> v(n), pi(k+1, -1);
        for(int i=0; i<n; i++){
            cin >> v[i];
            d[v[i]].push_back(i-pi[v[i]]-1);
            pi[v[i]] = i;
        }
        int ans = n;

        for(int i=1; i<=k; i++){
            d[i].push_back(n-pi[i]-1);
            sort(d[i].begin(), d[i].end());
            int last = d[i].size()-1;
            ans = min(ans, max((d[i][last])/2, d[i][last-1]) );
        }
        // for(int i=1; i<=k; i++){
        //     cout << "color is " << i << "   " ;
        //     for(int j=0; j<d[i].size(); j++){
        //         cout << d[i][j] << " ";
        //     }
        //     cout << "\n";
        // }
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