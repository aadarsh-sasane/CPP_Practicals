// Program 12: Book Information System
#include <iostream>
#include <string>
using namespace std;
class Book {
public:
    string bookName, author; double price; int edition;
    void input() {
        cout << "Enter book name: "; getline(cin, bookName);
        cout << "Enter author: "; getline(cin, author);
        cout << "Enter price: "; cin >> price;
        cout << "Enter edition: "; cin >> edition;
    }
    void display() const {
        cout << "\nBook: " << bookName << "\nAuthor: " << author
             << "\nPrice: Rs. " << price << "\nEdition: " << edition << endl;
    }
};
int main() { Book b; b.input(); b.display(); return 0; }