#include <iostream> 
#include <limits.h>
using namespace std; 


int get_max ( int n ) { 
    int maxdigit = INT_MIN;
    while ( n > 0) { 
        if ( n % 10 > maxdigit) { 
            maxdigit = n % 10; 
        }
             n = n / 10; 
    }
    return maxdigit;
}

int removeDigit ( int n ) { 
    if ( n == 0 ) return 0;

    int maxNumber = get_max ( n ) ; 
   
 
   return 1 + removeDigit ( n - maxNumber);
    
 
   
}

int main () { 

    int n; 
    cin >> n ; 
 
    
    int result = removeDigit ( n);
    cout << result; 
 
   
    return 0;
}