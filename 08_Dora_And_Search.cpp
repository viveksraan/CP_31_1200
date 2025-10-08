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

int get_min(vector<int> &v, int mina){
    for(int i=mina; i<v.size(); i++){
        if(v[i]==1)
            return i;
    }
    return (v.size());
}

int get_max(vector<int> &v, int maxa){
    for(int i=maxa; i>=1; i--){
        if(v[i]==1)
            return i;
    }
    return 0;
}

void result()
    {
        int n;
        cin >> n;
        vector<int> v(n+1), available(n+1, 1);
        
        for(int i=1; i<=n; i++){
            cin >> v[i];
        }

        int i=1, j=n;
        int mina = 1, maxa = n;
        while(i<=j){
            if(v[i]==mina || v[i]==maxa){
                if(v[i]==mina){
                    available[mina] = 0;
                    mina++;
                }
                else if(v[i]==maxa){
                    available[maxa] = 0;
                    maxa--;
                }
                i++;
            }
            else if(v[j]==mina || v[j]==maxa){
                if(v[j]==mina){
                    available[mina] = 0;
                    mina++;
                }
                else if(v[j]==maxa){
                    available[maxa] = 0;
                    maxa--;
                }
                j--;
            }
            else
                break;
        }
        if(i>j)
            cout << -1 << "\n";
        else
            cout << i << " " << j << "\n";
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