#include <iostream>
#include <string>
#include <vector>
#include <algorithm> // for reverse

using namespace std;

int main()
{
    vector<string> srt;
    string s = "the sky is blue";
    string word = "";

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] != ' ')
        {
            word += s[i];
        }
        else if (!word.empty())
        {
            srt.push_back(word);
            word = "";
        }
    }

    if (!word.empty())
    {
        srt.push_back(word);
    }

    reverse(srt.begin(), srt.end());

    // Print the reversed words
    for (int i = 0; i < srt.size(); i++)
    {
        cout << srt[i];
        if (i != srt.size() - 1)
            cout << " ";
    }

    return 0;
}
