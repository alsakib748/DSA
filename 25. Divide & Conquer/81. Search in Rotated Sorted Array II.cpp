#include <iostream>
#include <vector>

using namespace std;

bool search(vector<int> &nums, int tar)
{
    int si = 0;
    int ei = nums.size() - 1;

    while (si <= ei)
    {
        int mi = si + (ei - si) / 2;

        if (nums[mi] == tar)
        {
            return true;
        }

        if (nums[si] == nums[mi] && nums[mi] == nums[ei])
        {
            si++;
            ei--;
            continue;
        }

        if (nums[si] <= nums[mi])
        { // if left sorted
            if (nums[si] <= tar && tar <= nums[mi])
            {
                ei = mi - 1;
            }
            else
            {
                si = mi + 1;
            }
        }
        else
        {
            if (nums[mi] <= tar && tar <= nums[ei])
            {
                si = mi + 1;
            }
            else
            {
                ei = mi - 1;
            }
        }
    }

    return false;
}

int main()
{
    vector<int> nums = {2, 5, 6, 0, 0, 1, 2};
    cout << search(nums, 0);
    return 0;
}