 #include<iostream>
 using namespace std;

 void changearr(int arr[], int size){
    cout<<"IN FUNCTION\n";
    for(int i=0; i<= size; i++){
        arr[i] = 2 * arr[i];
    }
 }