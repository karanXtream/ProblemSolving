#include <bits/stdc++.h>
using namespace std; 

int main() {
    int n = 0;
    int i = 0;
    vector <string> strs = {"10","0001","111001","1","0"};
    for ( auto& ch  : strs) { 
       for ( auto &c : ch) { 
        if ( c == '0') { 
            i++; 
            
        }
        
    }
       n = max ( i , n);

       cout << n;
       n = 0 , i = 0;
       cout << endl;
    } 
    return 0;
}