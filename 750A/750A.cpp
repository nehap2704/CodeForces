#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 0, k= 0;
    cin>>n>>k;
    int p = 0;
    int timeLeft = 240 - k;
    int timeReq = 0;
    
    for(int i = 1; i <= n; i++){
        timeReq = timeReq + (5*i);
        if(timeReq <= timeLeft){
            p++;
        }
        else break;
    }
    cout<<p;
    return 0;
}