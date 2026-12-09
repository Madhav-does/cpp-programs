#include<iostream>
#include<fstream>
#include<cstdio>
using namespace std;
int main(){
int ch;
char name[50];
char data[100];
do{
cout<<"1.Create\n2.Read\n3.Update\n4.Delete\n5.Exit\n";
cin>>ch;
if(ch==1){
cout<<"Enter file name: ";
cin>>name;
ofstream f(name);
cout<<"Enter data: ";
cin>>data;
f<<data;
f.close();
}
else if(ch==2){
cout<<"Enter file name: ";
cin>>name;
ifstream f(name);
if(f){
while(f>>data)
cout<<data<<" ";
f.close();
}
else cout<<"File not found";
}
else if(ch==3){
cout<<"Enter file name: ";
cin>>name;
ofstream f(name);
cout<<"Enter new data: ";
cin>>data;
f<<data;
f.close();
}
else if(ch==4){
cout<<"Enter file name: ";
cin>>name;
if(remove(name)==0)
cout<<"File deleted";
else
cout<<"File not found";
}
}while(ch!=5);
return 0;
}
