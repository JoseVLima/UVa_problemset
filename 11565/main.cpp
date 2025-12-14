#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;  cin >> n;
    int a, b, c;
    bool sol = false;

    while(n--){
        sol = false;
        cin >> a >> b >> c;
        for(int x = -100; x<=100; x++){
            for(int y = -100; y<=100; y++){
                for(int z = -100; z<=100; z++){
                    if(x != y && y != z && x != z){
                        if(x*x + y*y + z*z == c  && x*y*z == b && x + y + z == a){
                            sol = true;
                            cout << x << " " << y << " " << z << endl;
                        }
                    }
                    if(sol)break;
                }
                if(sol)break;
            }
            if(sol)break;
        }
        if(!sol) cout <<  "No solution." << endl;
    }

    return 0;
}