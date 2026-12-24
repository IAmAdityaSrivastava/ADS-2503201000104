//04.11.2026
/*Class D is derived from class B. Class D doesn't contain any data member of its own, thus the class D requires constructors.*/

//23.11.26
//Dwell up a program using virtual functions to demonstrate runtime polymorphism with base class pointer.
#include<bits/stdc++.h>
using namespace std;
class A{
public:
    virtual void display(){
        cout<<"This is class A"<<endl;
    }
    virtual ~A(){}
};
class B : public A{
    public:
    void display(){
        cout<<"This is class B"<<endl;
    }
};
class C : public A{
    public:
    void display(){
        cout<<"This is class C"<<endl;
    }
};
int main(){
    A *p;
    B o1;
    C o2;
    p=&o1;
    p->display();
    p=&o2;
    p->display();
    return 0;
}

//Implement an abstract class with pure virtual functions to demonstrate runtime polymorphism and derive classes to provide specific implementations.