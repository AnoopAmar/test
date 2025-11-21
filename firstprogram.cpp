#include <iostream>
using namespace std;

class Player{
    string name;
    public:
     Player(string name){
        this->name = name;
     }
     void get_name(){
        cout<<name<<endl;
     }
};

int main(){
    Player P1("Anoop");
    P1.get_name();
    return 0;

}