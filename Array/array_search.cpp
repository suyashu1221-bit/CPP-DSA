#include<iostream>
using namespace std;
int main(){

    int arr[5] ={ 10,20,30,40,50 };

    int search;
    bool found = false;

    cout<<"Enter number to search :";
    cin>>search;

    for(int i = 0; i<5; i++){
        if(arr[i] == search){
         cout << "Element " << search << " found at index " << i << endl;
            found = true;
            break;
        }
    }

    if(found == false ){
        cout<<"Element not found";
    }

    return 0;
}