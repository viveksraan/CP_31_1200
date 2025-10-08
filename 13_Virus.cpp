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

void result(){
    int n, m;
    cin >> n >> m;
    vector<int> v(m), dif;
    for(int i=0; i<m; i++){
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    for(int i=0; i<m; i++){
        if(i==0)
            dif.push_back((v[i]-1)+(n-v[m-1]));
        else
            dif.push_back(v[i]-v[i-1]-1);
    }
    sort(dif.begin(), dif.end(), greater<int>());
    ll multiplier = 0, saved = 0;
    for(int i=0; i<m; i++){
        ll temp = 2ll*multiplier+1ll;
        // cout << "temp is " << temp << " difference is " << dif[i] << "\n";
        if(temp>dif[i])
            break;
        saved += (dif[i]-temp == 0 ? 1 : dif[i]-temp); 
        multiplier+=2;
    }
    cout << n - saved << "\n";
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