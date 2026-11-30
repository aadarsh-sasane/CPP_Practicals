// Program 22: Daily Temperature Tracker
#include <iostream>
using namespace std;
class Weather {
 float temperature[7];
public:
 void input(){ for(int i=0;i<7;i++){ cout<<"Temperature on day "<<i+1<<": "; cin>>temperature[i]; } }
 void display() const {
  float total=0; cout<<"Temperatures: ";
  for(float t:temperature){ cout<<t<<" "; total+=t; }
  cout<<"\nAverage temperature: "<<total/7.0f<<" C"<<endl;
 }
};
int main(){ Weather w; w.input(); w.display(); return 0; }