#include<iostream>
using namespace std;
class father{
    public:
    string car="bmw";
};
class son:public father{
    public:
    string car1="benz";
    string car2="maruthi";
};
class grandson:public son{
    public:
    string car3="audi";
};

class grandson2: public son {

};
int main(){
    grandson g;
    grandson2 g2;
    son s;
    cout<<s.car1<<endl;
    cout<<g.car2<<endl;
    cout<<g2.car2<<endl;
    cout<<g.car<<endl;
}