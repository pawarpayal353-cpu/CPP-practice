#include<iostream>
using namespace std;
class parent {
public:
int var_parent;
void display(){

    cout<<"The value of var_parent is  : "<<var_parent<<endl;
}

};
class child:public parent{
public:
int var_child;
void display(){

    cout<<"The value of var_parent is  : "<<var_parent<<endl;
    cout<<"The value of var_child is  : "<<var_child<<endl;
}

};

int main (){
parent*parent_class_ptr;// pointer is made of parent class ... so functions in parent class will only get executed
parent p;
child c;
parent_class_ptr=&c;//pointing parent class pointer to child class //will show address of obj of child class //POSSIBLE 
parent_class_ptr->var_parent = 99;
p.display();


//if the below part of code was not present then ... output depends on type of pointer... just like above

child*child_class_ptr;
child_class_ptr=&c;
child_class_ptr->var_child = 632;
c.display();
    return 0;
}