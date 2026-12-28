#include<iostream>
using namespace std;

#define max 100

string customers[max];
int front = -1;
int rear = -1;

// Enqueue
void enqueue(string name){
    if(rear == max-1){
        cout<<"Queue is full!!"<<endl;
        return;
    }
    if(front == -1){
        front = 0;
    }
    rear++;
    customer[rear] = name;
    cout<<name <<"joined the queue."<<endl;
}

// Dequeue  
    void dequeue(){
        if(front == -1 || front>rear){
            cout<<"Queue is empty."<<endl;
            return;
        }
        cout<<customer[front] <<"has been served."<<endl;
        front++;
    }

    // TO display queue 

    void display(){
        if(front == -1 || front > rear){
            cout<<"Queue is empty.."<<endl;
            return;
        }

        cout<<"Customers in queue:";
        for(int i = front; i<=rear; i++ ){
            cout<<customers[i]<<" "<<endl;
        }
        
    }

    int main(){
        
    }