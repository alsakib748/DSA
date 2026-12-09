#include <iostream>

using namespace std;

int search(int arr[], int si, int ei, int tar)
{
    if (si > ei)
    {
        return -1;
    }

    int mi = (si + (ei - si) / 2);

    if (arr[mi] == tar)
    {
        return mi;
    }

    if (arr[si] <= arr[mi]) // check left is sorted. if sorted then goes to L1/if.
    {
        if (arr[si] <= tar && tar <= arr[mi])
        {
            return search(arr, si, mi - 1, tar); // left
        }
        else
        {
            return search(arr, mi + 1, ei, tar); // right
        }
    }
    else // if left is not sorted then goes to right of mid. else/L2
    {
        if (arr[mi] <= tar && tar <= arr[ei])
        {
            return search(arr, mi + 1, ei, tar);
        }
        else
        {
            return search(arr, si, mi - 1, tar);
        }
    }
}

int main()
{

    int arr[] = {6, 7, 8, 1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(int);

    cout << "Idx : " << search(arr, 0, n - 1, 7);

    return 0;
}