#include<bits/stdc++.h>
using namespace std;

bool no_same(int a, int b, int c){
    if(a==b || b==c || a==c)
        return false;
    return true;
}

int find_largest(vector<int> &v, vector<int> &not_allowed, int *taken){
    int max_element = 0;
    for(int i=0; i<v.size(); i++){
        if(v[i]>max_element && i!=not_allowed[0] && i!=not_allowed[1]){
            max_element = v[i];
            *taken = i;
        }
    }
    return max_element;
}


void solve(){
    int n;
    cin >> n;
    vector<vector<int>> v(3, vector<int>(n));
    for(int i=0; i<3; i++){
        for(int j=0; j<n; j++){
            cin >> v[i][j];
        }
    }
    vector<vector<int>> seq;
    for(int i=0; i<3; i++){
        vector<int> temp;
        temp.push_back(i);
        for(int j=0; j<3; j++){
            temp.push_back(j);
            for(int k=0; k<3; k++){
                temp.push_back(k);
                if(no_same(temp[i], temp[j], temp[k]) && find(seq.begin(), seq.end(), temp)==seq.end()){
                    seq.push_back(temp);
                }
                temp.pop_back();
            }
            temp.pop_back();
        }
    }

    int ans = 0;
    for(int i=0; i<seq.size(); i++){
        int sum = 0;
        vector<int> not_allowed(2, n+1);
        for(int j=0; j<3; j++){
            int taken;
            sum += find_largest(v[seq[i][j]], not_allowed, &taken);
            if(j==0)
                not_allowed[0] = taken;
            if(j==1)
                not_allowed[1] = taken;
        }
        // cout << "for the sequence = " << seq[i][0] << ", " << seq[i][1] << ", "<<seq[i][2] << "\n";
        // cout << "possible ans = " << sum << "\n";
        ans = max(ans, sum);
    }
    cout << ans << "\n";
}


int main() {
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}