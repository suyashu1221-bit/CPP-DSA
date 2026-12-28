#include<iostream>
using namespace std;

int linearsearch(int arr[], int size, int target){
    for(int i=0; i<size; i++){
        if(arr[i] == target){
            return i;   // found it, return the index immediately
        }
    }
    return -1;   // only reached if the loop finishes without finding a match
}

int main(){
    int arr[] = {4, 2, 7, 8, 1, 2, 5};
    int size = 7;
    int target = 7;

    cout << linearsearch(arr, size, target) << endl;

    return 0;
}

