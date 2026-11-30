// Program 23: College Student Database
#include <iostream>
#include <string>
using namespace std;
class Student {
 int roll; string name; float marks;
public:
 void input(){ cout<<"Roll number: "; cin>>roll; cin.ignore(); cout<<"Name: "; getline(cin,name); cout<<"Marks: "; cin>>marks; }
 void display() const { cout<<"Roll: "<<roll<<" | Name: "<<name<<" | Marks: "<<marks<<endl; }
};
int main(){
 Student s[5];
 for(int i=0;i<5;i++){ cout<<"\nStudent "<<i+1<<endl; s[i].input(); }
 cout<<"\nStudent Database\n"; for(const Student& x:s) x.display();
 return 0;
}