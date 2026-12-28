#include<iostream>
using namespace std;

#define max 100  // maximum number of plates in stack

class plate_stack{
    int plates[max];
    int top;

    public: 
    plate_stack(){
        top = -1;  // stack is empty initally
    }

    // add plate push()
    void addplate( int plateNo){
        if(top == max - 1){
            cout<<"Stack Overflow!!"<<endl;
            return;
        }
        plates[++top] = plateNo;
        cout<<"Plate :"<<plateNo<<"Added \n";
    }

    // remove plate pop()
    void removeplate(){
        if(top == -1){
            cout<<"Stack underflow, no plates to remove"<<endl;
            return;
        }
        cout<<"Plate :"<<plates[top--] <<"removed.\n";
    }
   
    // view top plate peek()
    void viewtopplate(){
        if(top ==-1){
            cout<<"Stack is empty!!"<<endl;
            return;
        }
        cout<<"Top plate is :"<<plates[top]<<endl;
    }

    // Display plates()
    void displayplates(){
        if( top == -1){
            cout<<"Stack is empty :"<<endl;
            return;
        }
        cout<<"Plates ( top to bottom ):";
        for(int i = top; i >= 0; i--)
            cout<<plates[i]<<" ";
        cout<< "\n";
    }

};

int main(){
    plate_stack ps;
    int choice, plateNo;

    do{
        cout<<"\n----- Plate management menu -----"<<endl;
        cout<<"1. Add plate"<<endl;
        cout<<"2. remove plate"<<endl;
        cout<<"3. view top plate"<<endl;
        cout<<"4. display plates"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"Enter your choice :"<<endl;
        cin>>choice;

        switch (choice){

            case 1:
                cout<<"Enter plate number:"<<endl;
                cin>>plateNo;
                ps.addplate(plateNo);
                break;
            case 2:
                ps.removeplate();
                break;
            case 3:
                ps.viewtopplate();
                break;
            case 4:
                ps.displayplates();
                break;
            case 5:
                cout<<"Exiting..."<<endl;
                break;
            default:
                cout<<"Invalid choice.."<<endl;
        }  
    }
    while (choice != 5);
    return 0;
}