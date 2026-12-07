#include <iostream>
#include <vector>
using namespace std;

void printArr(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int partition(int arr[], int si, int ei)
{
    int i = si - 1;
    int pivot = arr[ei];

    for (int j = si; j < ei; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    i++;
    swap(arr[i], arr[ei]);
    // pivotIdx = i
    return i;
}

// TC = Avg =  O(n * log n)
// TC = Worst =  O(n ^ 2)
void quickSort(int arr[], int si, int ei)
{
    if (si >= ei)
    {
        return;
    }

    int pivotIdx = partition(arr, si, ei);
    // this return pivot index and set pivot value left side small element and right side large element of pivot

    quickSort(arr, si, pivotIdx - 1); // left half
    quickSort(arr, pivotIdx + 1, ei); // right half
}

int main()
{

    int arr[6] = {6, 3, 7, 5, 2, 4};

    int n = 6;

    quickSort(arr, 0, n - 1);

    printArr(arr, n);

    return 0;
}

/**
 *
 * Complete chronological execution order
This table shows exactly when every function executes.
Order	Function	Action
1	quickSort(0,5)	Starts
2	partition(0,5)	Pivot 4 placed at index 2
3	quickSort(0,1)	Sort left section
4	partition(0,1)	Pivot 2 placed at index 0
5	quickSort(0,-1)	Base case, return
6	quickSort(1,1)	Base case, return
7	quickSort(3,5)	Sort right section
8	partition(3,5)	Pivot 7 placed at index 5
9	quickSort(3,4)	Sort its left section
10	partition(3,4)	Pivot 6 placed at index 4
11	quickSort(3,3)	Base case, return
12	quickSort(5,4)	Base case, return
13	quickSort(6,5)	Base case, return

After all these calls finish, the original quickSort(0,5) returns to main().
 */