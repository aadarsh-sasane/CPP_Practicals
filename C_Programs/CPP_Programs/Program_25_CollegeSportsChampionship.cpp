// Program 25: College Sports Championship
#include <iostream>
#include <string>
using namespace std;
class Player {
 string name,sport; int score;
public:
 void input(){ cout<<"Player name: "; getline(cin,name); cout<<"Sport: "; getline(cin,sport); cout<<"Score: "; cin>>score; cin.ignore(); }
 void display() const { cout<<name<<" | "<<sport<<" | Score: "<<score<<endl; }
 int getScore() const { return score; }
};
int main(){
 const int N=5; Player p[N];
 for(int i=0;i<N;i++){ cout<<"\nPlayer "<<i+1<<endl; p[i].input(); }
 int best=0; for(int i=1;i<N;i++) if(p[i].getScore()>p[best].getScore()) best=i;
 cout<<"\nAll Players\n"; for(const Player& x:p) x.display();
 cout<<"\nHighest-scoring player: "; p[best].display();
 return 0;
}