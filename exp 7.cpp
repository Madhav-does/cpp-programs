#include<iostream>
using namespace std;
class A{
private:
int x=10;
friend void show(A a);
friend class B;
};
void show(A a){
cout<<"Friend Function: "<<a.x<<endl;
}
class B{
public:
void display(A a){
cout<<"Friend Class: "<<a.x<<endl;
}
};
int main(){
A a;
B b;
show(a);
b.display(a);
return 0;
}
