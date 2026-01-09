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
int main(){
    grandson g;
    son s;
    cout<<s.car1<<endl;
    cout<<g.car2<<endl;
    cout<<g.car<<endl;
}