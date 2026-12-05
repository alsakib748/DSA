#include <iostream>
#include <vector>
using namespace std;

// O(n)
void merge(int arr[], int si, int mid, int ei)
{
    vector<int> temp;
    int i = si;
    int j = mid + 1;

    while (i <= mid && j <= ei)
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

    // If left block all value not place on vector array, then run this loop to store vector for rest of values
    while (i <= mid)
    {
        temp.push_back(arr[i++]);
    }

    // If right block all value not place on vector array, then run this loop to store vector for rest of values
    while (j <= ei)
    {
        temp.push_back(arr[j++]);
    }

    // left or right block will be remaining. so , above one loop will be run, not both. Because both block value will be not remaining.

    // vector -> original array
    for (int idx = si, x = 0; idx <= ei; idx++)
    {
        arr[idx] = temp[x];
        x++;
    }
}

// O(log n)
void mergeSort(int arr[], int si, int ei)
{
    if (si >= ei)
    {
        return;
    }

    int mid = si + (ei - si) / 2;

    mergeSort(arr, si, mid);     // left half
    mergeSort(arr, mid + 1, ei); // right half

    merge(arr, si, mid, ei); // conquer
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

    int n = 6;

    mergeSort(arr, 0, n - 1);

    printArr(arr, n);
    return 0;
}

/**
 *

Complete execution order: Every recursive call and every merge
Here is the exact chronological order of your program.
Order	Function call	What happens
1	mergeSort(0,5)	Divide
2	mergeSort(0,2)	Divide
3	mergeSort(0,1)	Divide
4	mergeSort(0,0)	Base case → return
5	mergeSort(1,1)	Base case → return
6	merge(0,0,1)	Sort [6,3] → [3,6]
7	mergeSort(2,2)	Base case → return
8	merge(0,1,2)	Sort [3,6,7]
9	mergeSort(3,5)	Divide
10	mergeSort(3,4)	Divide
11	mergeSort(3,3)	Base case → return
12	mergeSort(4,4)	Base case → return
13	merge(3,3,4)	Sort [5,2] → [2,5]
14	mergeSort(5,5)	Base case → return
15	merge(3,4,5)	Sort [2,5,4] → [2,4,5]
16	merge(0,2,5)	Final merge → [2,3,4,5,6,7]

 *
 */