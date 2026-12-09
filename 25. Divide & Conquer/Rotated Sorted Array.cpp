#include <iostream>

using namespace std;

// TC : O(log n)
int search(int arr[], int si, int ei, int tar)
{
    if (si > ei)
    {
        return -1;
    }

    int mid = si + (ei - si) / 2;

    if (arr[mid] == tar)
    {
        return mid;
    }

    if (arr[si] <= arr[mid]) // L1
    {
        if (arr[si] <= tar && tar <= arr[mid])
        {
            // left half
            return search(arr, si, mid - 1, tar);
        }
        else
        {
            // right half
            return search(arr, mid + 1, ei, tar);
        }
    }
    else
    { // L2
        if (arr[mid] <= tar && tar <= arr[ei])
        {
            // right half
            return search(arr, mid + 1, ei, tar);
        }
        else
        {
            // left half
            return search(arr, si, mid - 1, tar);
        }
    }
}

int main()
{

    int arr[7] = {4, 5, 6, 7, 0, 1, 2};

    int n = 7;

    cout << "Idx : " << search(arr, 0, n - 1, 0) << endl; // 4

    return 0;
}

/**
 *
 *
 * The strategy you should remember
Whenever you solve this problem, follow these steps in exactly this order:
1. Calculate mid.
   int mid = si + (ei - si) / 2;
2. Check whether the middle element is the target.
   if (arr[mid] == tar)
       return mid;
3. Check whether the left half is sorted.
   if (arr[si] <= arr[mid])


   True means L1. False means L2.
4. Check whether the target belongs to the sorted half.
   - L1: Check the left half.
   - L2: Check the right half.
5. Make only ONE recursive call.

   Search the half where the target can exist.
6. Repeat until the target is found or the base case returns -1.
 *
 */