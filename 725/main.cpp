#include <bits/stdc++.h>
using namespace std;

int main(){

    int n; cin >> n;
    bool first = true;
    while(n != 0){
        if(!first){
            printf("\n");
        }else first = !first;

        
        int s = 0;

        for(int fghij = 1234; fghij <= 98765/n; fghij++){
            int abcde = fghij*n;
            int tmp, used = (fghij < 10000);
            tmp = abcde; while(tmp) { used |= 1 << (tmp%10); tmp /=10; }
            tmp = fghij; while(tmp) { used |= 1 << (tmp%10); tmp /=10; }
            if(used == (1<<10)-1){
                s++;
                printf("%.5d / %.5d = %d\n", abcde, fghij, n);
            }
        }
        if(s == 0){
            printf("There are no solutions for %d.\n", n);
        }
        cin >> n;
    }

    return  0;
}