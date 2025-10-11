#include <iostream>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

int main()
{

    string s = "bccccdd";
    // map<string, int> m;            // O(n)
   map<char, int> charFrq; // O(n log n)

     for ( char ch : s){ 
            charFrq[tolower(ch)]++;
        }
    
        // for ( auto const &pair : charFrq){ 
        //     cout << pair.second;
        // }
        // cout << charFrq['a'];
        
         if ( !charFrq['a'] ) { 
            charFrq['b']--;
            

         }
            
        

    // vector<int> vec = {1, 2, 3, 1};
    // string s = "dog cat cat dog";
    // string str1 = " ";
    // vector<string> str;

    //  map<char, int> roman =  {
    //         {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}
    //     };


    //     // for ( auto const &pair : roman) { 
    //     //     cout << pair[0];
    //     // }
    //     cout << roman['M'];

    // for (int i = 0; i < s.size(); i++)
    // {

    //     if (s[i] != ' ')
    //     {
    //         str1 += s[i];
    //     }
    //     else
    //     {
    //         str.push_back(str1);
    //         str1 = " ";
    //     }
    // }

    // if (!str1.empty())
    // {
    //     str.push_back(str1);
    // }

    // for (int i = 0; i < str.size(); i++)
    // {

    //     m[str[i]]++;
    // }

    // // for (auto const &pair : m)
    // // {
    // //     cout << pair.second << endl;
    // // }

   

    return 0;
}
