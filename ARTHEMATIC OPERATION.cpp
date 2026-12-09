#include <iostream.h>
#include <conio.h>
int main()
{
int c,a,b;
cout<<"ebter a an b respectively";
cin>>a;
cin>>b;
 cout<<" enter choice 1--> add  \n 1--> sub \n 3--> mul  \n 4 --> div";
 cin>>c;
 switch(c){
 case 1:
 cout<<a+b;
 break;
 case 2:
 cout<<a-b;
 break;
 case 3:
 cout<<a*b;
 break;
 case 4:
 cout<<a/b;
 break;
 }
 return 0;
 }
