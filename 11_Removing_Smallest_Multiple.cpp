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
    string t;
    cin >> t;
    string s = "-";
    s+=t;
    ll cost = 0;
    vector<int> v(n+1, 0);
    for(int i=1; i<=n; i++){
        if(s[i]=='0'){
            for(int j=i; j<=n; j+=i){
                if(s[j]=='0' && v[j]==0){
                    cost +=i;
                    v[j] = i;
                }
                else if(s[j]!='0') break;
            }
        }
    }
    cout << cost << "\n";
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