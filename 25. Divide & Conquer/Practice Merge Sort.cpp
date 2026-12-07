#include <iostream>
#include <vector>
using namespace std;

void merge(int arr[], int si, int mi, int ei)
{
    vector<int> temp;
    int i = si;
    int j = mi + 1;

    while (i <= mi && j <= ei)
    {
        if (arr[i] <= arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }
        else
        {
            temp.push_back(arr[j]);
            j++;
        }
    }

    while (i <= mi)
    {
        temp.push_back(arr[i]);
        i++;
    }

    while (j <= ei)
    {
        temp.push_back(arr[j]);
        j++;
    }

    for (int idx = si, x = 0; idx <= ei; idx++)
    {
        arr[idx] = temp[x];
        x++;
    }
}

void mergeSort(int arr[], int si, int ei)
{

    if (si >= ei)
    {
        return;
    }

    int mi = si + (ei - si) / 2;

    mergeSort(arr, si, mi);     // left half
    mergeSort(arr, mi + 1, ei); // right half

    merge(arr, si, mi, ei); // for merge and sort
}

void printArr(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{

    int arr[6] = {6, 3, 7, 5, 2, 4};
    int n = sizeof(arr) / sizeof(int);

    int si = 0;
    int ei = n - 1;

    // printArr(arr, n);

    mergeSort(arr, si, ei);

    printArr(arr, n);

    return 0;
}