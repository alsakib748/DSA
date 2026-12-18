#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int search(vector<int> &nums, int target)
    {
        int si = 0;
        int ei = nums.size() - 1;

        while (si <= ei)
        {
            int mi = si + (ei - si) / 2;

            if (nums[mi] == target)
            {
                return mi;
            }

            // Check if the left half is sorted
            if (nums[si] <= nums[mi])
            {
                // Target lies in the sorted left half
                if (nums[si] <= target && target < nums[mi])
                {
                    ei = mi - 1; // si to ei = si < mi - 1
                }
                else
                {
                    si = mi + 1; // si to ei = mi + 1 < ei
                }
            }
            // Otherwise, the right half must be sorted
            else
            {
                // Target lies in the sorted right half
                if (nums[mi] < target && target <= nums[ei])
                {
                    si = mi + 1; // si to ei = m + 1 < ei
                }
                else
                {
                    ei = mi - 1; // si to ei = si < mi - 1
                }
            }
        }

        return -1;
    }
};

int main()
{
    Solution sol;
    vector<int> nums = {6, 7, 8, 1, 2, 3, 4, 5};

    cout << "Idx: " << sol.search(nums, 7) << endl; // Output: 1
    return 0;
}