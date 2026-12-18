#include <iostream>
using namespace std;

bool search(int nums[], int si, int ei, int tar)
{
    if (si > ei)
    {
        return false;
    }

    int mi = si + (ei - si) / 2;

    // check is mid exist the target
    if (nums[mi] == tar)
    {
        return true;
    }

    // todo; reduce duplicate (index) to help find out target
    if (nums[si] == nums[mi] && nums[mi] == nums[ei])
    {
        si++;
        ei--;
    }

    // check is left sorted or not
    if (nums[si] <= nums[mi]) // L1 Case
    {
        if (nums[si] <= tar && tar <= nums[mi])
        {
            return search(nums, si, mi - 1, tar);
        }
        else
        {
            return search(nums, mi + 1, ei, tar);
        }
    }
    else // L2 Case
    {
        if (nums[mi] <= tar && tar <= nums[ei])
        {
            return search(nums, mi + 1, ei, tar);
        }
        else
        {
            return search(nums, si, mi - 1, tar);
        }
    }
}

int main()
{

    // int nums[7] = {2, 5, 6, 0, 0, 1, 2};
    int nums[5] = {1, 0, 1, 1, 1};

    int n = sizeof(nums) / sizeof(int);

    cout << search(nums, 0, n - 1, 0);

    return 0;
}