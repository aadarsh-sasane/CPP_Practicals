// Program 20: Cricket Score Tracker
#include <iostream>
using namespace std;
class Cricketer {
 int scores[5];
public:
 void input(){ for(int i=0;i<5;i++){ cout<<"Score in match "<<i+1<<": "; cin>>scores[i]; } }
 void display() const {
  int total=0; cout<<"Match scores: ";
  for(int s:scores){ cout<<s<<" "; total+=s; }
  cout<<"\nTotal runs: "<<total<<"\nAverage runs: "<<total/5.0<<endl;
 }
};
int main(){ Cricketer c; c.input(); c.display(); return 0; }