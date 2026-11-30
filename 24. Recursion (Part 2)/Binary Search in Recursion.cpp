#include <iostream>
using namespace std;

int binarySearch(int arr[], int st, int end, int key)
{
    if (st > end)
    {
        return -1;
    }

    // int mid = st + (end - st) / 2;
    int mid = (st + end) / 2;

    if (arr[mid] == key)
    {
        return mid;
    }
    else if (key > arr[mid])
    {
        st = mid + 1;
        mid = ((st + end) / 2);
        return binarySearch(arr, st, end, key);
    }
    else
    {
        end = mid - 1;
        mid = ((st + end) / 2);
        return binarySearch(arr, st, end, key);
    }
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = sizeof(arr) / sizeof(int);
    int st = 0;
    int end = n - 1;
    int key = 5;
    cout << binarySearch(arr, st, end, key) << endl;
    return 0;
}