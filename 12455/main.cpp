#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;  cin >> t;
    

    while(t--){

        int s, n;   cin >> s >> n;
        int sum;
        vector<int> v(n);
        for(int i = 0; i<n; i++) cin >> v[i];

        for(int i = 0; i<(1<<n); i++){
            sum = 0;
            for(int j = 0; j<n; j++){
                if(i & (1<<j)) sum += v[j];
                if(sum == s) break;
            }
            if(sum == s) break;
        }
        if(sum == s){
            cout << "YES" << endl;
        } else cout << "NO" << endl;

    }

    return 0;
}