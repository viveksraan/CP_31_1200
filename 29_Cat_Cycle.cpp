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
    ll n, hours;
    cin >> n >> hours;
    int jumps = 0;
    if(n%2)
        jumps = hours/(n/2)  - (hours%(n/2)==0 ? 1 : 0);
    int current = (hours+jumps)%n;
    if(current == 0)
        current = n;
    cout << current << "\n";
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

