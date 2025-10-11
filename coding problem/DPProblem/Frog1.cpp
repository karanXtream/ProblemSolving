#include <iostream>
#include <vector>
using namespace std;

int minStep( int j , vector<int> stones)
{

    if ( stones.size() - 1 == j) return 0;

    int ans = 1e9 + 1 , ans2 = 1e9 + 1; 

      ans =   minStep(  j+1 , stones) + abs(stones[j] - stones[ j + 1]);

    if ( j + 2 < stones.size()) 
      ans2 =   minStep(  j+2 , stones) + abs(stones[j] - stones[ j + 2]);
    
       int result = min(ans, ans2);

    


}

int main()
{

    vector<int> stones{10 , 30 ,  40 , 20};

   int result =  minStep(0 , stones); 
   cout << result;

    return 0;
}