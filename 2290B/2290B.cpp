#include <bits/stdc++.h>
using namespace std;

int main(){
    int t = 0; //test cases
    cin>>t;
    
    while(t > 0){
        int n = 0, clicks = 0;
        string s;
        cin>>n>>s;
        char prev = 'B';
        
        for(int i = 0; i < n; i++){
            if(s[i] == prev){
                clicks++;
            }
            prev = s[i];
        }
        cout<<clicks<<'\n';
        t--;
    }
    
    return 0;
}