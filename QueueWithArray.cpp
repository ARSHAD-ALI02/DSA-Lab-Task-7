#include <iostream>
using namespace std;

constexpr int SIZE = 5;
int queue[SIZE];
int front = -1;
int rear = -1;

bool isEmpty(){return (front == - 1);}
bool isFull(){return (front == 0 && rear == SIZE - 1);}

void enQueue(int d){
    
    if(isFull()){
       cout << "Queue Is Full."<<endl; 
    }
    else if( front == -1 && rear == -1){
        front = front + 1;
        rear = rear + 1;
        queue[rear] = d;
    }
    else if( front > 0 && rear == SIZE - 1){
        rear = 0;
        queue[rear] = d;
    }
    else{
        rear = rear + 1;
        queue[rear] = d;
    }   
}

void deQueue(){

    if(isEmpty()){
        cout << "Queue Is Empty."<<endl;
    }
    else if (front == rear){
        cout << "Removed Element: "<< queue[front] <<" ";
        queue[front] = 0;
        front = rear = -1;
    }
    
    else if (front  == SIZE && rear < front){
        cout << "Removed Element: "<< queue[front] <<" ";
        front = 0;
        queue[front] = 0;
        front  = front  + 1;   
    }
    
    else{
        cout << "Removed Element: "<< queue[front]<< " ";
        queue[front] = 0;
        front  = front + 1;
    }
    
}

void searching(int target){
    
    if(isEmpty()){
        cout << "List Is Empty."<<endl;
    }
    bool found = false;
    for (int i = 0; i < SIZE ; i++){
          if (queue[i] == target){
             cout << "Target Found: "<< queue[i] << " ";
             found = true;
          }     
    }
if(!found){
    cout << "Not Found: "<< target <<endl;
}    
}

void display(){
    if( front == - 1){
        cout << "Queue Is Empty."<<endl;
    }
    int i = front;
    while (true) {
        cout << queue[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
   
}

int main(){

    enQueue(10);
    enQueue(60);
    enQueue(50);
    enQueue(70);
    enQueue(30);   

    cout << "Before Dequeue: ";
    display();

    deQueue();
    deQueue();

    enQueue(60);   
    enQueue(30);

    cout <<endl;
    cout << "After Dequeue: ";
    display();

    searching(70);

}