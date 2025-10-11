#include <iostream>

using namespace std; 

int main ()
{
    int arr [10] = {0,3,4,2,1,5,7,8,1,9};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 1 ; i < n ; i++)
    {
        int key = arr[i];
        int j = i -1; 
        while ( j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j = j-1;
        }
        arr[j+1] = key;
    }

    for (int i = 0 ; i < n ; i++)
    {
        cout << arr[i];
    }
    return 0;
}