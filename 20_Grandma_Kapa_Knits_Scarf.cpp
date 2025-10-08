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
    int i = 0, j = n-1;
    char ch1='_', ch2='_';
    int deletions = 0;
    while(i<j){
        if(s[i]==s[j]){
            i++;
            j--;
            continue;
        }
        if(s[i]!=s[j]){
            ch1=s[i], ch2=s[j];
            break;
        }
    }
    if(ch1=='_' && ch2=='_'){
        cout << 0 << "\n";
        return;
    }
    bool possible1 = true; 
    i=0, j=n-1;
    int td = 0;
    while(i<j){
        if(s[i]!=s[j]){
            if(s[i]!=ch1 && s[j]!=ch1){
                possible1 = false;
                break;
            }
            if(s[i]==ch1){
                td++;
                i++;
            }
            else if(s[j]==ch1){
                td++;
                j--;
            }
        }
        else{
            i++;
            j--;
        }
    }
    deletions = td;
    bool possible2 = true; 
    i=0, j=n-1;
    td = 0;
    while(i<j){
        if(s[i]!=s[j]){
            if(s[i]!=ch2 && s[j]!=ch2){
                possible2 = false;
                break;
            }
            if(s[i]==ch2){
                td++;
                i++;
            }
            else if(s[j]==ch2){
                td++;
                j--;
            }
        }
        else{
            i++;
            j--;
        }
    }
    if(!possible1 && !possible2){
        cout << "-1\n";
    }
    else if(possible1 && possible2){
        cout << min(deletions, td) << "\n";
    }
    else if(possible1){
        cout << deletions << "\n";
    }
    else cout << td << "\n";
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

