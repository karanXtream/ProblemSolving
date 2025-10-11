#include <iostream> 
using namespace std; 

int rec ( int n) { 
    int c = 0;

    while ( n > 0) { 
        if ( (n & 1) != 0) { 
            c++;
        }
        n >>= 1; 
    }
    return c;
}

int main() { 

  
        int n;
        cin >> n;

        cout << rec (n);
    return 0;
}