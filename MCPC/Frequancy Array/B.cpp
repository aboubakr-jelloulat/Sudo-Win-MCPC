#include <iostream>
#include <algorithm>
using namespace std;

int freq[200];

void foo(string s)
{
    for (int i = 0; i < s.length(); i++)    freq[s[i]]++;

    sort(s.begin(), s.end());

    for (int i = 0; i < s.length(); i++)
        if (s[i] && s[i] != s[i - 1])
            cout << s[i] << ' ' << freq[s[i]] << endl;

}

int main(void)
{
    string s;   cin >> s;

    foo(s);

    return 0;
}
