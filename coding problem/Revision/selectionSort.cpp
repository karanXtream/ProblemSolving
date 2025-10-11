#include <iostream> 
using namespace std; 

int main ()
{
    int arr[] = {5,2,8,9,1,3};
    int n = sizeof(arr) / sizeof(arr[0]);
   

    for ( int i = 0 ; i < n -1  ; i++)
    {
        int min_index = i;

        for ( int j = i + 1 ; j < n ; j++)
        {
            if ( arr[min_index] > arr[j])
            {
                min_index = j; 
            }
        }
        swap ( arr[min_index] , arr[i]);
    }


    for (int i = 0 ; i < n ; i++)
    {
        cout << arr[i];
    }


    return 0;
}