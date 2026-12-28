#include<iostream>
using namespace std;

int main(){

    int arr[5] = { 80, 70, 90, 85, 75};

    int sum = 0;

    for(int i = 0; i<5; i++){
        sum = sum + arr[i];
    }

    float average = (float)sum/ 5;

    cout<<"Average ="<<average<<endl;

    return 0;
}