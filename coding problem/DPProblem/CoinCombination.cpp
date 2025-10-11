#include <iostream>
#include <vector>
using namespace std;

int coins(int n, vector<int> coinsArr, int target)
{

    if (target == 0)
        return 1;
    if (target < 0)
        return 0;

    int ways = 0;
    int minWays = 0;
    
    for (int i = 0; i < n; i++)
    {

        ways += coins(n, coinsArr, target - coinsArr[i]);
    }
    return ways;
}

int main()
{
    int target = 9;
    vector<int> coinsArr{2, 3, 5};

    int ways = coins(coinsArr.size(), coinsArr, target);
    cout << ways;
    return 0;
}