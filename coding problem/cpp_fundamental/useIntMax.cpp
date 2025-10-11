#include <iostream> 
#include <climits>
using namespace std;


int main ()
{
    int arr[] = {6,2,3,4,5,6};
    int a = INT_MAX; //  
    int b = INT_MAX;
    
    for ( int i = 0 ; i < 6 ; i++)
    {
        if ( arr[i] < a)  // 3 < 2 
        {
            a = arr[i]; // a = 2
           
        }

        else if (arr[i] < b ) // 3 < intmax 
        {
            b = arr[i]; // 
        }
    }

  cout << a << b << endl;
        
    


    return 0;
}