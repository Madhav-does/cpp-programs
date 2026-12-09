#include<iostream>
using namespace std;
struct Student{
	string name;
	int age;
};
void printStudent(Student *s){
	cout<<"Student name and age is:"<< s->name<<""<<s->age<<endl;
	
}
int main(){
	Student s1= {"Alice", 20};
	printStudent(&s1);
	return 0;
}
