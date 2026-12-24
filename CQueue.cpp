#include <bits/stdc++.h>
using namespace std;
class CQueue{
    int* a;
    int f,r,c,n;
public:
    CQueue(int size){
        n=size;
        a=new int[n];
        f=0;
        r=-1;
        c=0;
    }
    ~CQueue(){
        delete[] a;
    }
    bool isFull(){
        return c==n;
    }
    bool isEmpty(){
        return c==0;
    }
    void enqueue(int x){
        if(isFull()) return;
        r=(r+1)%n;
        a[r]=x;
        c++;
        cout<<"Enqueued: "<<x<<endl;
    }
    int dequeue(){
        if(isEmpty())
            return -1;
        int x=a[f];
        f=(f+1)%n;
        c--;
        return x;
    }
    int peek(){
        if(isEmpty()) return -1;
        return a[f];
    }
    void display(){
        if(isEmpty())
            return;
        cout<<"Queue: ";
        for(int i=0;i<c;i++){
            int ind=(f+i)%n;
            cout<<a[ind]<<" ";
        }
        cout<<endl;
    }
};
int main() {
	CQueue q(5);
	q.enqueue(10);
	q.enqueue(20);
	q.enqueue(30);
	q.enqueue(40);
	q.enqueue(50);
	q.display();
	cout<<"Dequeued: "<<q.dequeue()<<endl;
	cout<<"Dequeued: "<<q.dequeue()<<endl;
	q.display();
	q.enqueue(60);
	q.enqueue(70);
	q.display();
	q.enqueue(80);
	return 0;
}