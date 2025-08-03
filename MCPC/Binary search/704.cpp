#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:
    int search(vector<int>& nums, int target) 
    {
        int l = 0,  r = nums.size() - 1, mid;
       

        while (l <= r)
        {
            mid = (l + r) /2;
            if (target < nums[mid])
            {
                r = mid - 1;
            }
            else if (target > nums[mid])
                l = mid + 1;
            else if (nums[mid] == target)
                return mid;



        }

       return 0;
        
    }
};


int main ()
{
    Solution sol;

    vector <int > nums {-1,0,3,5,9,12};    

    cout << sol.search(nums, 9) << endl;

    return 0;
}