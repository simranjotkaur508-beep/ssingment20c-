#include<iostream>
using namespace std;
class A
{
    public:
    void f1(){cout<<"f1 of A"<<endl;}
    virtual  void f2(){cout<<"f2 of A"<<endl;}
};
class B:public A
{
     void f1(int x){cout<<"f1 of B"<<endl;}
     void f2(){cout<<"f2 of B"<<endl;}
};

int main()
{
    B obj;
    obj.A::f2();
}