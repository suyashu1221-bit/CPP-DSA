#include <iostream>
using namespace std;

void printarr(int arr[], int len)
{
    for (int i = 0; i < len; i++)
    {
        cout << arr[i] << " , ";
    }
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int len = sizeof(arr) / sizeof(int);

    int copyarr[len];
    for (int i = 0; i < len; i++)
    {
        int j = len - i - 1;
        copyarr[i] = arr[j];
    }
    for (int i = 0; i < len; i++)
    {
        arr[i] = copyarr[i];
    }
    printarr(arr, len);
    return 0;
}