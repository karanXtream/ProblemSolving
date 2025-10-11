#include <iostream>
using namespace std;
int main()
{
    int arr[6] = {4, 5, 6, 3, 0, 1};
    int size = sizeof(arr) / sizeof(arr[0]);
  
    for (int i = 0; i < size-1; i++)
    {
        for (int j = 0 ; j < size -i - 1; j++)
        {
            if (arr[j + 1] <  arr[j])
            {
                swap(arr[j] , arr[j+1]);
            }
        }
    }

    for (int i = 0 ; i < size; i++)
    {
        cout << arr[i];
    }

    return 0;
}