#include<iostream>
using namespace std;
class car{
    public:
    virtual void ac()=0;
    virtual void gear()=0;
    virtual void start()=0;
};
class basemodel : public car{
    public:
    void ac(){
        cout<<"manual ac control"<<endl;
    }
     void gear(){
        cout<<"manual gear control"<<endl;
    }
     void start(){
        cout<<"manual start engine control"<<endl;
    }
};
class middlemodel : public car{
    public:
    void ac(){
        cout<<"semi ac control"<<endl;
    }
     void gear(){
        cout<<"semi gear control"<<endl;
    }
     void start(){
        cout<<"semi start engine control"<<endl;
    }
};
class topmodel : public car{
    public:
    void ac(){
        cout<<"automatic ac control"<<endl;
    }
     void gear(){
        cout<<"automatic gear control"<<endl;
    }
     void start(){
        cout<<"automatic start engine control"<<endl;
    }
};
int main(){
    basemodel b;
    b.ac();
    b.gear();
    b.start();
    middlemodel m;
    m.ac();
    m.gear();
    m.start();
    topmodel t;
    t.ac();
    t.gear();
    t.start();
}