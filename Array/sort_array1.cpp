#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {5, 2, 8, 1, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, arr + n); // sorts in ascending order by default

    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}


#include<iostream>
using namespace std;

int main(){
    int array[] = {5,2,8,1,9};
    int n = sizeof(array);

    
}