#include<iostream>
using namespace std;
int main(){

    int arr[5] = { 1, 2, 25, 4, 5, };

    int min = arr[0];

    for(int i = 0; i < 5; i++){
        if(arr[i] < min){
            min = arr[i];
        }

        
    }
    cout<<"Minimum ="<<min;
}