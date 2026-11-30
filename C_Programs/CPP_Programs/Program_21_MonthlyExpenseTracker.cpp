// Program 21: Monthly Expense Tracker
#include <iostream>
#include <iomanip>
using namespace std;
class Expense {
 double expenses[12];
public:
 void input(){ for(int i=0;i<12;i++){ cout<<"Expense for month "<<i+1<<": Rs. "; cin>>expenses[i]; } }
 void display() const {
  double total=0; cout<<fixed<<setprecision(2);
  for(int i=0;i<12;i++){ cout<<"Month "<<i+1<<": Rs. "<<expenses[i]<<endl; total+=expenses[i]; }
  cout<<"Yearly expense: Rs. "<<total<<"\nAverage monthly expense: Rs. "<<total/12<<endl;
 }
};
int main(){ Expense e; e.input(); e.display(); return 0; }