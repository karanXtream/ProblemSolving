#include <iostream> 
using namespace std; 
#include <vector>


int climbStairs ( int n ) { 

    vector<int> dp(n, -1);  

    if ( n == 1) { 
        return 1;
    }
    if ( n == 2 ) return 2 ; 

    if ( dp[n - 1 ] != -1 ) return dp[ n - 1];
    return dp[n - 1] = climbStairs ( n - 2 ) + climbStairs ( n - 1 ); 
}
int main ( ) { 

    // int totalWays = climbStairs ( 3); 

 
//    cout << totalWays;

    vector<int> dp(4, -1);  
for ( int vc : dp) { 
    cout << vc << endl;
}

    return 0;
}