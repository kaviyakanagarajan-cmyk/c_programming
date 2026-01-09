#include<iostream>
using namespace std;
class father{
    public:
    string car="bmw";
};
class mother{
    public:
    string car1="audi";
};
class son:public father,public mother{
    public:
    string car2="maruthi";
};
int main(){
    father f;
    cout<<f.car<<endl;
    mother m;
    cout<<m.car1<<endl;
    son s;
    cout<<s.car2<<endl;
}