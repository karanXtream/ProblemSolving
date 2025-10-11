#include <iostream>
using namespace std;
#include <vector>

int vacation(int d, int t, int n, vector<vector<int>> &activity)
{

    if (d == n)
        return 0;

    int ans = 0;
    for (int k = 0; k < 3; k++)
    {

        if (k != t)
        {
            int vac_happy = activity[d][k] + vacation(d + 1, k, n, activity);
            ans = max(ans, vac_happy);
        }
    }
    return ans;
}

int main()
{

    int n;
    cin >> n;

    vector<vector<int>> activity(n, vector<int>(3));

    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j < 3; j++)
        {
            cin >> activity[i][j];
        }
    }
    int max_happiness =
        vacation(0, -1, n, activity); 

    cout << max_happiness << endl;
}