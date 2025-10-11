#include <iostream> 
using namespace std; 

int main () {
    
 string word = "a"; 
        int i = 0 , k = 5;

        while ( word.size() < k ) { 

            int strSize = word.size(); 

            while ( i < strSize) { 
                word += char (word[i] + 1);
                i++;
            }
            i = 0;
        }
        cout << word;
    return 0;
}