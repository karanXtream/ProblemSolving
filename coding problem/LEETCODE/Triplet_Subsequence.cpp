#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> arr = {1,2,3,4,5};
    int n = arr.size();
    int right = 0; // 1
    int count = 1; // 2 

    for ( int i = 0 ; i < n ; i++)
    {
        if ( arr[right] < arr[i])
        {
            right = i;
            count++;
        }
        else if ( count == 3)
        {
            cout << "triple";
            break;
        }
        
    }

    return 0;
}
