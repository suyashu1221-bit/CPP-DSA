#include<iostream>
using namespace std;

#define max 100

class bookstack{
    string books[max];
    int top;
    public:
    bookstack(){
        top = -1;  // initally stack is empty
    }

    // TO return book push operation 
    void returnbook(string bookName){
        if( top == max - 1){
            cout<<"Stack overflow!!, cannot return more books"<<endl;
            return;
        }
        
            books[++top] = bookName;
            cout<<bookName <<"has been returened and placed on the top of the Stack"<<endl;

    }

    // TO arrange books (pop)
    void arrangebook(){
        if(top == -1){
            cout<<"Stack is Empty"<<endl;
            return;
        }
        cout<< books[top] << "is taken for shelving"<<endl;
        top--;
    }

    // TO peek top book
    void peekbook(){
        if(top == -1){
            cout<<"No books in the stack"<<endl;
            return;
        }
        cout<<"Top book next to be shelved :"<<books[top]<<endl;
    }

    // To display Stack
    void displaystack(){
        if(top == -1){
            cout<<"Stack is empty.. NO books to return!!"<<endl;
            return;
        }
        cout<<"Current stack of returned books ( Top to bottom ) :"<<endl;
        for(int i=top; i>=0; i--){
            cout<< i+1 <<"."<<books[i]<<endl;
        }
    }
};

    int main(){
        bookstack stack;
        int choice;
        string bookName;

        do{
            cout<<"----Library bookstack Menu----"<<endl;
            cout<<"1. Return book (Push)"<<endl;
            cout<<"2. Arrange book (pop)"<<endl;
            cout<<"3. Top book (peek)"<<endl;
            cout<<"4. Display Stack"<<endl;
            cout<<"5. Exit"<<endl;
            cout<<" Enter your choice :";
            cin>>choice;
            cin.ignore(); 

            switch (choice){
                case 1:
                    cout<<"Enter book name :"<<endl;
                    getline(cin,bookName);
                    stack.returnbook(bookName);
                    break;
                case 2:
                    stack.arrangebook();
                    break;
                case 3:
                    stack.peekbook();
                    break;
                case 4:
                    stack.displaystack();
                    break;
                case 5:
                    cout<<"Exiting program !"<<endl;
                    break;
                default:
                    cout<<"Invalid choice!!, Try again.."<<endl;
                
            }
           
        } while (choice != 5);
         return 0;
    }

