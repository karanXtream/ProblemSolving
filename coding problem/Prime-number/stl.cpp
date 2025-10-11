#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> vec = {1, 2, 4, 5, 6};
    vec.push_back(6);

    vector<int>::iterator it;

    for (auto it = vec.rbegin(); it != vec.rend(); it++)
    {
        cout << *it;
    }

    return 0;
}