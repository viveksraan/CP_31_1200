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
    int n, q;
    cin >> n >> q;
    ll sum = 0;
    vector<ll> v(n+1);
    set<int> unique;
    for(int i=1; i<=n; i++){
        cin >> v[i];
        unique.insert(i);
        sum+=v[i];
    }
    int fixed = 0;
    for(int i=0; i<q; i++){
        int type;
        cin >> type;
        if(type==1){
            int index;
            ll value;
            cin >> index >> value;
            if(unique.find(index)!=unique.end())
                sum-=v[index];
            else
                sum-=fixed;
            sum+=value;
            v[index] = value;
            unique.insert(index);
        }
        else{
            ll value;
            cin >> value;
            set<int>().swap(unique); 
            sum = value*n;
            fixed = value;
        }
        cout << sum << "\n";
    }
}
        

    
int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int t = 1;
    // cin >>t;
    while(t--){
        result();
    }
    return 0;
}

