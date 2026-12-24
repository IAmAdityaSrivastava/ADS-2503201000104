#include <iostream>
using namespace std;
#define SIZE 3
class Queue{
public:
    int data[SIZE];
    int front, rear;
    void initialize(){
        front=rear=-1;
    }
    bool isEmpty(){
        return front==-1;
    }
    bool isFull(){
        return (rear+1)%SIZE==front;
    }
    void enqueue(int x){
        if (isFull()){
            cout << "Queue is full" << endl;
            return;
        }
        if (front==-1)
            front=0;
        rear=(rear+1)%SIZE;
        data[rear] = x;
    }
    void dequeue(){
        if (isEmpty()){
            cout<< "Queue is empty" << endl;
            return;
        }
        if (front==rear)
            front=rear= -1;
        else
            front=(front+1)%SIZE;
    }
    void traverse(){
        if (isEmpty()){
            cout<<"Queue is Empty"<<endl;
            return;
        }
        int i=front;
        while (i!=(rear)){
            cout<<data[i]<<" ";
            i = (i+1)%SIZE;
        }
        cout<<data[i]<<" ";
        cout << endl;
    }
};
int main(){
    Queue Q;
    Q.initialize();
    Q.enqueue(10);
    Q.enqueue(20);
    Q.enqueue(30);
    Q.enqueue(40);
    Q.traverse();
    Q.dequeue();
    Q.traverse();
    Q.enqueue(40);
    Q.traverse();
    Q.enqueue(50);
    return 0;
}