#include<iostream>
using namespace std;

#define max 100

    class ticketqueue{
        int queue[max];
        int front, rear;

        public:
         ticketqueue(){
            front = -1;
            rear = -1;
        }

        // Enqueue customer
        
        void enqueue_customer( int customer_id){
            if(rear == max - 1){
                cout<<"Queue overflow!!, cannot add more customer.."<<endl;
                return;
            }
            if( front == -1)
                front == 0;
            queue[++rear] = customer_id;
            cout<<"Customer "<<customer_id<< "added to the queue"<<endl;

        }

        // Dequeue opreation
        void dequeuecustomer(){
            if( front == -1 || front > rear){
                cout<<"QUeue under flow, no customer to serve "<<endl;
                return;
            }
            cout<<"Customer "<<queue[front++]<< " served"<<endl;

            // reset queue when empty
            if (front >rear){
                front = -1;
                rear =  -1;
            }
        }

        // Display queue 

        void displayqueue(){
            if( front == -1 || front > rear ){
                cout<<" No customers in the queue.."<<endl;
                return;
            }

            cout<<"Customers in the queue ( front to rear ):"<<endl;

            for ( int i = front; i<= rear; i++){
                cout<< queue[i] <<endl;
            }
        }

int main(){
    
}













    };