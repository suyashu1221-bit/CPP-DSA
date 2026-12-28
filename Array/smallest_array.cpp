#include<iostream>
#include<climits>
using namespace std;
int main(){

    int num[] = { 3, 2, 1, 7};
    int size = 4;

    int smallest = INT_MAX;
    int smallestindex = 0;

    for(int i = 0; i<= size; i++){
        if(num[i]<smallest){
            smallest = num[i];
            smallestindex = i;
        }
    }

    cout<<"Smallest ="<<smallest<<endl;
    cout<<"Index  ="<<smallestindex<<endl;


    return 0;
}