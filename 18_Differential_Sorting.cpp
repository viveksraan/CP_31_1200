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

bool is_sorted(vector<int> &v){
    for(int i=1; i<v.size(); i++){
        if(v[i]<v[i-1])
            return false;
    }
    return true;
}

void result(){
    int n;
    cin >> n; 
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }

    if(is_sorted(v)){
        cout << "0 \n";
        return;
    }

    if(v[n-1]<0 || v[n-2]>v[n-1]){
        cout << "-1 \n";
        return;
    }
    cout << n-2 << "\n";
    for(int i=1; i<=n-2; i++){
        cout << i << " " << n-1 << " " << n << "\n";
    }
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

