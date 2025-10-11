#include <iostream>
using namespace std;

bool isvowel(char c)
{
    c = tolower(c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int main()
{
    string str = "IceCreAm";
    int left = 0;
    int right = str.length() - 1;

    while (left < right)
    {
        if (!isvowel(str[left]))
        {
            left++;
        }
        else if (!isvowel(str[right]))
        {
            right--;
        }
        else
        {
            swap(str[left], str[right]);

            left++;
            right--;
        }
    }

    cout << str;

    return 0;
}