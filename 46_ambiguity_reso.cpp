// ambiguity means DUPLICATION
#include<iostream>
using namespace std;
class parent1{
public:
void greet(){
    cout<<"how are you?"<<endl;
}
};

class parent2{
public:
void greet(){
    cout<<"kaise ho"<<endl;
}
};

class child : public parent1,public parent2{
int a;
public:
void greet(){
    parent1::greet();
}
};

int main(){
    parent1 p1;
    parent2 p2;
    p1.greet();
    p2.greet();
    child c;
    c.greet();

    return 0;
}