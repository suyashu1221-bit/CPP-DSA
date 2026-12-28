#include<iostream>
#include<climits>
using namespace std;
int main(){

    int marks[] = {1,2,3,4,5};
    int size = 5;

    int largest = INT_MIN;

    for(int i=0; i<=size; i++){
        if(marks[i]>largest){
            largest = marks[i];
        }
    }

    cout<<"Largest :"<<largest<<endl;
}