#include <iostream>
#include <vector>

using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int> &numbers, int target)
    {
        
        int l = 0, r = numbers.size() - 1;

        while (l <= r)
        {
            if (numbers[i] + numbers[j] < target)
                l++;
            else if (numbers[i] + numbers[j] > target)
                r--;
            
            else return {j + l, i + 1};
        }
        return {};
    }
};

