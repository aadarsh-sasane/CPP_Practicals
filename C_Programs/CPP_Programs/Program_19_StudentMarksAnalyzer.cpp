// Program 19: Student Marks Analyzer
#include <iostream>
using namespace std;
class Student {
 float marks[5];
public:
 void input(){ for(int i=0;i<5;i++){ cout<<"Marks of subject "<<i+1<<": "; cin>>marks[i]; } }
 void display() const {
  float total=0; cout<<"Marks: ";
  for(float m:marks){ cout<<m<<" "; total+=m; }
  cout<<"\nTotal: "<<total<<"\nAverage: "<<total/5.0f<<endl;
 }
};
int main(){ Student s; s.input(); s.display(); return 0; }