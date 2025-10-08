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
    vector<vector<int>> v(n, vector<int>(2));
    fl(i, n){
        cin >> v[i][0];
        v[i][1] = i+1;
    }
    sort(v.begin(), v.end());
    if(v[0][0]==v[n-1][0]){
        cout << "NO\n";
        return;
    }
    int i = 1;
    while(v[i][0]==v[0][0])
        i++;
    cout << "YES\n";
    for(int j=i; j<n; j++){
        cout << v[0][1] << " " << v[j][1] << "\n";
    }
    for(int j=1; j<i; j++){
        cout << v[n-1][1] << " " << v[j][1] << "\n";
    }
}
        

    
int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    long long t = 1;
    cin >>t;
    while(t--){
        result();
    }
    return 0;
}

