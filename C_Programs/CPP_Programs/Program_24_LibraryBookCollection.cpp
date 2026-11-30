// Program 24: Library Book Collection
#include <iostream>
#include <string>
using namespace std;
class Book {
 string name,author; double price;
public:
 void input(){ cout<<"Book name: "; getline(cin,name); cout<<"Author: "; getline(cin,author); cout<<"Price: Rs. "; cin>>price; cin.ignore(); }
 void display() const { cout<<name<<" | "<<author<<" | Rs. "<<price<<endl; }
 double getPrice() const { return price; }
};
int main(){
 Book b[5];
 for(int i=0;i<5;i++){ cout<<"\nBook "<<i+1<<endl; b[i].input(); }
 int maxIndex=0; for(int i=1;i<5;i++) if(b[i].getPrice()>b[maxIndex].getPrice()) maxIndex=i;
 cout<<"\nAll Books\n"; for(const Book& x:b) x.display();
 cout<<"\nHighest-priced book: "; b[maxIndex].display();
 return 0;
}