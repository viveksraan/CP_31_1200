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
    string s;
    cin >> s;
    string sub = "";
    for(int i=-1; i<26; i++){
        if(i!=-1)
            sub+=('a'+i);
        for(int j=-1; j<26; j++){
            if(j!=-1)
                sub+=('a'+j);
            for(int k=0; k<26; k++){
                if(k!=-1)
                    sub+=('a'+k);
                // cout << sub << "\n";
                if(s.find(sub) == std::string::npos){
                    cout << sub << "\n";
                    return;
                }
                sub.pop_back();                    
            }
            if(j!=-1)
                sub.pop_back();
        }
        if(i!=-1)
            sub.pop_back();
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

