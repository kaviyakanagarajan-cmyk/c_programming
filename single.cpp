#include<iostream>
using namespace std;
class father{
    public:
    string bikename="KTM";
};
class son:public father{
};
int main(){
    father f;
    cout<<f.bikename<<endl;
    son s;
    cout<<s.bikename<<endl;
};