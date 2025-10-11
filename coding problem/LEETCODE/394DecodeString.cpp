#include <iostream> 
#include <string>
using namespace std; 

int main ()
{
    string s = "32qsfrefv"; 
    int a = 0; 
    string b = "hi";
  
    for ( char ch : s )
    {
        if ( isdigit(ch))
        {
            a  = a+ ch; 
        }
        
    }

    // cout << (b * 2);
    return 0;
}