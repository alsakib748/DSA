
#include <iostream>
using namespace std;

int countInRange(int nums[], int candidate, int si, int ei)
{
    int count = 0;

    for (int i = si; i <= ei; i++)
    {
        if (nums[i] == candidate)
        {
            count++;
        }
    }

    return count;
}

int majorityElement(int nums[], int si, int ei)
{
    // Base case
    if (si == ei)
    {
        return nums[si];
    }

    // Divide
    int mid = si + (ei - si) / 2;

    // Conquer
    int leftMajority = majorityElement(nums, si, mid);
    int rightMajority = majorityElement(nums, mid + 1, ei);

    // If both sides have the same majority candidate
    if (leftMajority == rightMajority)
    {
        return leftMajority;
    }

    // Count both candidates in the entire current range
    int leftCount = countInRange(nums, leftMajority, si, ei);
    int rightCount = countInRange(nums, rightMajority, si, ei);

    // Combine
    if (leftCount > rightCount)
    {
        return leftMajority;
    }

    return rightMajority;
}

int main()
{
    int nums[] = {2, 2, 1, 1, 1, 2, 2};

    int n = sizeof(nums) / sizeof(nums[0]);

    int ans = majorityElement(nums, 0, n - 1);

    cout << "Majority Element: " << ans << endl;

    return 0;
}
