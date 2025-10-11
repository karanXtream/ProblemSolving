#include <iostream>
using namespace std; 

int main ()
{
    int arr [] = {6,2,8,4,10};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    for ( int i = 0 ;  i < n - 1 ; i++)
    {
        int j = 1; 
        while ( j >= 0)
        {
            if ( arr[i] > arr[j])
            {
                swap ( arr[j] , arr[i]);
            }
            j--;
        }

    }
    return 0;
}