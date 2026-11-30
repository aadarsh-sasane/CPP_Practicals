// Program 17: Hotel Room Details
#include <iostream>
#include <string>
using namespace std;
class HotelRoom {
 int roomNumber, days; string roomType; double charge;
public:
 void input() {
  cout<<"Room number: "; cin>>roomNumber; cin.ignore();
  cout<<"Room type: "; getline(cin,roomType);
  cout<<"Number of days: "; cin>>days;
  cout<<"Room charge per day: "; cin>>charge;
 }
 void display() const {
  cout<<"Room: "<<roomNumber<<"\nType: "<<roomType<<"\nDays: "<<days
      <<"\nDaily charge: Rs. "<<charge<<"\nTotal: Rs. "<<days*charge<<endl;
 }
};
int main(){ HotelRoom r; r.input(); r.display(); return 0; }