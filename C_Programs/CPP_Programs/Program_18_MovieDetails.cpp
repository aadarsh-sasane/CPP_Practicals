// Program 18: Movie Details
#include <iostream>
#include <string>
using namespace std;
class Movie {
 string name,director,language; float rating; double ticketPrice;
public:
 void input(){
  cout<<"Movie name: "; getline(cin,name);
  cout<<"Director: "; getline(cin,director);
  cout<<"Language: "; getline(cin,language);
  cout<<"Rating: "; cin>>rating;
  cout<<"Ticket price: "; cin>>ticketPrice;
 }
 void display() const {
  cout<<"Movie: "<<name<<"\nDirector: "<<director<<"\nLanguage: "<<language
      <<"\nRating: "<<rating<<"\nTicket price: Rs. "<<ticketPrice<<endl;
 }
};
int main(){ Movie m; m.input(); m.display(); return 0; }