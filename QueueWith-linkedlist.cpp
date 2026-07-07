#include <iostream>
using namespace std;

struct queue{
   int data;
   queue* next;

queue(){
    data = 0;
    next = NULL;
}
};

queue* front = NULL;
queue* rear = NULL;
queue* temp = NULL;
queue* ptr = NULL;

bool isEmpty(){return (front == NULL && rear == NULL);}

void enQueue(int d){
     
    ptr = new queue;
    ptr->data = d;
    ptr->next = NULL;

    if(front == NULL){
       front = rear = ptr;
    }
    else{
        rear->next = ptr;
        rear = ptr;
        rear->next = NULL;
    }
}

void deQueue(){

    if(isEmpty()){
         cout << "List Is Empty." <<endl;
    }

    else if (front == rear){
        temp = front;
        cout << "Removed Element: "<< temp->data <<endl;
        delete front;
    } 
    
    else{
        temp = front;
        front = temp->next;
        cout << "Removed Element: "<< temp->data <<endl;
        delete temp;
    }
}

void searching(int target){
    
    if(isEmpty()){
        cout << "List Is Empty."<<endl;
    }
    bool found = false;
    for (int i = 1; i <= (temp != NULL); i++){
          if (temp->data == target){
             cout << "Target Found: "<< temp->data << " ";
             found = true;
          }     
    }
if(!found){
    cout << "Not Found: "<< target <<endl;
}    
}

void display(){
    if(front == NULL){
        cout << "List Is Empty."<<endl;
    }

    temp = front;
    while (temp != NULL){
       cout << temp->data <<"->";
       temp = temp->next;
    }
    cout <<"NULL" <<endl;     
}

int main(){

    enQueue(10);
    enQueue(20);
    enQueue(30);
    enQueue(40);
    enQueue(50);
    enQueue(60);
    display();

    deQueue();
    deQueue();
    // deQueue();
    // display();
    searching(40);
    display();



}

