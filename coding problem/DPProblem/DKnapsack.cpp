#include <iostream>
using namespace std;
#include <vector>

    int knapsack( vector <int> weight , vector <int > value, int n , int w) { 

        if ( n == 0 || w == 0) { 
            return 0;
        }

        if ( weight[ n - 1] <= w) { 
            return max (value[n - 1 ] + knapsack(weight, value , n - 1, w - weight[n - 1]),
                    knapsack(weight, value , n - 1, w) );
        } 
        else if ( weight[n - 1] > w ) { 
           return  knapsack(weight, value , n - 1, w);
        }
    }

int main()
{
    vector<int> weight{6,5,6,6,3,7};
    vector<int> value{5,6,4,6,5,2};
    int n = weight.size(); 
    int w = 15;

    int result = knapsack( weight , value, n , w);

    cout <<  result;
    
    return 0;
}