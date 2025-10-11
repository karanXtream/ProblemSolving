#include <iostream>
using namespace std; 

int BinarySearch(int target, int arr[] , int n)
{

    int  l = 0, r = n-1;
    while ( l <= r)
    {
     int mid = l + (r - l) / 2;

        if(target == arr[mid])
        {
            return mid;
        }
        else if(target < arr[mid])
        {
            r = mid-1;
        }
        else 
        {
            l = mid + 1 ; 
        }
    }
return -1;

}

int main()
{
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int target = 6; 
    int size = sizeof(arr) / sizeof(arr[0]);
   int result =  BinarySearch(target, arr , size);
   cout << result;
    

    return 0;

}