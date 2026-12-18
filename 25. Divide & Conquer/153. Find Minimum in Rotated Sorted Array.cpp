// Find Minimum in Rotated Sorted Array

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int findMin(vector<int> &nums)
{
    int si = 0;
    int ei = nums.size() - 1;
    int minValue = INT32_MAX;

    // cout << minValue << endl;
    // cout << si << endl;
    // cout << ei << endl;

    while (si <= ei)
    {

        int mi = si + (ei - si) / 2;

        if (nums[si] <= nums[mi])
        {
            minValue = min(minValue, nums[si]);
            si = mi + 1;
        }
        else
        {
            minValue = min(minValue, nums[mi]);
            ei = mi - 1;
        }
    }

    return minValue;
    // cout << minValue << endl;
}

int main()
{

    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};

    cout << findMin(nums) << endl;

    return 0;
}