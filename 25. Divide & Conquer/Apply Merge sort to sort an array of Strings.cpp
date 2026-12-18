// Question 1 : Apply Merge sort to sort an array of Strings. (Assume that all the characters in all the Strings are in lowercase). (EASY)
#include <iostream>
#include <vector>
using namespace std;

void merge(vector<string> &arr, int si, int mi, int ei)
{
    vector<string> temp;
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

// Added '&' to pass by reference
void mergeSort(vector<string> &arr, int si, int ei)
{
    // todo; when si == ei that's means theres only one element.
    if (si >= ei)
    {
        return;
    }

    int mi = si + (ei - si) / 2;

    mergeSort(arr, si, mi);
    mergeSort(arr, mi + 1, ei);

    merge(arr, si, mi, ei);
}

void printArr(vector<string> &arr, int n)
{
    for (int i = 0; i <= n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{

    vector<string> arr = {"sun", "earth", "mars", "mercury"};
    int n = arr.size() - 1;

    mergeSort(arr, 0, n);

    printArr(arr, n);

    return 0;
}