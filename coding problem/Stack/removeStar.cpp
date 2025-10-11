#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<string> s;

    string star = "hi**";
    int n = star.length();
  

    for (int i = 0; i < n; i++)
    {
        if (star[i] != '*')
        {
            s.push(string(1,star[i]));
        }
        else
        {
            s.pop();
        }
    }

     string result = "";
    while (!s.empty())
    {
        result = s.top() + result;
        s.pop();
    }

    cout << result << endl; 

    return 0;
}