#include<iostream>
using namespace std;
class ATM{
    private:
    int pin;
    int cardnumber;
    string username;
    public:
    ATM(int pin,int cardnumber,string username){
        this->pin=pin;
        this->cardnumber=cardnumber;
        this->username=username;
        cout<<pin<<endl;
        cout<<cardnumber<<endl;
        cout<<username<<endl;
    }
};
int main(){
    ATM(5103,7777,"kaviya");
}