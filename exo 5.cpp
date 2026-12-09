#include<iostream>
using namespace std;
class Distance{
public:
double convert(double km){return km*1000;}
double convert(double km,char unit){return km*0.621371;}
double convert(int meters){return meters/1000.0;}
};
int main(){
Distance d;
cout<<"5 km to meters = "<<d.convert(5.0)<<" m"<<endl;
cout<<"5 km to miles = "<<d.convert(5.0,'m')<<" miles"<<endl;
cout<<"5000 meters to km = "<<d.convert(5000)<<" km"<<endl;
return 0;
}
