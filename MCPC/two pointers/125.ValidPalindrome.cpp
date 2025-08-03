#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    bool isPalindrome(string s) 
    {
        int l = 0, r = s.length() - 1;

        while (l <= r)
        {
            if (!isalnum(s[l]))     l++;
            
            else if (!isalnum(s[r]))    r--;
            
            else
            {
                if (tolower(s[l])  != tolower(s[r]))
                    return false;
                l++;
                r--;
            }
        }
        return true;
    }
};



int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution sol;
    string s; cin >> s;

    (sol.isPalindrome(s)) ? cout << "yes" : cout << "No";

    cout << endl;

}
