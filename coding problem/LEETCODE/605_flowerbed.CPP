#include <iostream>
#include <vector>
using namespace std; 

bool canPlaceFlowers(vector<int>& flowerbed, int n) {

        int count = 0;
        for (int i = 0; i < flowerbed.size() - 1; i++) {
            if (flowerbed[i] == 0 && flowerbed[i + 1]) {
                flowerbed[i + 1] = 1;
                count++;
            }
        }

        if (count == n) {
         
            return true;
        }
        else
            return false;
    }

int main()
{
    vector <int> vec = {1,0,0,0,0,1};
    int n = vec.size();
    cout << canPlaceFlowers(vec , n);

    return 0;
}