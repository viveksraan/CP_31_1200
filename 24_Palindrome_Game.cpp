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
    string s;
    cin >> n;
    cin >> s;
    int ones = 0, pairs = 0;
    for(int i=0; i<n/2; i++){
        if(s[i]=='0' && s[i]==s[n-i-1])
            pairs++;
    }
    if(n%2 && s[n/2]=='0')
        ones++;
    if(ones==0 ){
        if(pairs==0)
            cout << "DRAW\n";
        else 
            cout << "BOB\n";
    }
    if(ones==1){
        if(pairs==0)
            cout << "BOB\n";
        else
            cout << "ALICE\n";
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

