#include <iostream> 
using namespace std; 
#include <vector>

int fac(int n) { 

    if ( n== 1) {

         return 1;
        
        }


    
        cout << n << endl; 
    return  fac ( n - 1); 
    
}

int main () {
   vector <int> arr { 1 , 0 , 4 , 5, 6 , 7}; 
   int n = arr.size();

   
    
    return 0;
}