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
    int n;
    cin >> n;
    vector<int> v(n);
    vector<pair<int, int>> a;
    for(int i=0; i<n; i++){
        cin >> v[i];
        a.push_back(make_pair(v[i], i+1));
    }
    sort(a.begin(), a.end());
    int ans = 0;
    for(int i=0; i<n; i++){
        int req = ((2*n)-1)/a[i].first;
        for(int j=i+1; j<n; j++){
            if(a[j].first>req)
                break;
            if(a[i].second+a[j].second == a[i].first*a[j].first){
                // cout << "i = " << a[i].second << " and j = " << a[j].second << "\n";
                // cout << "v[i] = " << a[i].first << " and v[j] = " << a[j].first << "\n";
                ans++;
            }
        }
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

