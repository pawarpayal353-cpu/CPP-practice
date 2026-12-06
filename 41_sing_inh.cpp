#include<iostream>
using namespace std;

class parent{
    int data1;
    public:
    int data2;
    void setdata();
    int getdata();      //MEMBER FUNCTION
    int getdata2();
};
void parent :: setdata(void){
    data1=10;
    data2=20;
}
int parent ::getdata(){
    return data1;
}
int parent ::getdata2(){
    return data2;
}


class child:private parent{// public members of parent class has been private members of child class
    int data3;
    public:
    void process();
    void display();
};
void child::process(){
    setdata();
    data3=data2*getdata();
}
void child::display(){
    cout<<"Value of data1 is "<<getdata()<<endl;
    cout<<"Value of data2 is "<<data2<<endl;
    cout<<"Value of data3 is "<<data3<<endl;
}
int main(){
    child c;
    //c.setdata();
    c.process();
    c.display();
    return 0;
}