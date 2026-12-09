#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"enter the array size";
	cin>>n;
	int *arr = new int[n];
	cout<< "enter"<<n<<"elements:\n";
	for(int i=0; i<n; i++){
		cin>>*(arr+i);
	}
	cout<<"the elements of the array are:\n";
	for(int i=0; i<n; i++){
		cout<< *(arr+i)<<"";
		cout<<endl;
	}
	delete[]arr;
	return 0;
}
