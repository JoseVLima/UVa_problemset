#include <bits/stdc++.h>
using namespace std;

int main(){

    int m, n;
    while(cin >> n >> m && n != 0){

        vector<int> p (n);
        vector<int> a(m), b(m), c(m);
        iota(p.begin(), p.end(), 0);

        int res = 0;

        for(int i = 0; i<m; i++){
            cin >> a[i] >> b[i] >> c[i];
        }

        do{
            vector<int> pos(n);
            for(int i = 0; i<n; i++){
                pos[p[i]] = i;
            }

            bool ok = true;

            for(int i = 0; i<m && ok; i++){
                int dist = abs(pos[a[i]] - pos[b[i]]);
                if(c[i] >= 0){
                    if(dist > c[i]) ok = false;
                }
                if(c[i] < 0){
                    if(dist < -c[i]) ok = false;
                }
            }

            if(ok) res++;

        }while(next_permutation(p.begin(), p.end()));

        cout << res << endl;

    }

    return 0;
}