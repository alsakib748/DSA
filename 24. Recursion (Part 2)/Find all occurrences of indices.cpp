#include <iostream>
using namespace std;

void findOccurIndices(int arr[], int n, int i, int key)
{
    if (i == n)
    {
        return;
    }

    if (arr[i] == key)
    {
        cout << i << " ";
    }

    return findOccurIndices(arr, n, i + 1, key);
}

int main()
{
    int arr[] = {3, 2, 4, 5, 6, 2, 7, 2, 2};
    int n = sizeof(arr) / sizeof(int);
    int key = 2;

    findOccurIndices(arr, n, 0, key);

    return 0;
}
