/**
 * INITIALIZATION LIST
 * initialization section= used to quickly assign values
 * SYNTAX:
 * constructor (argument-list) : initializaton-section{
 * assignment + other code;
 * }
 */
#include<iostream>
using namespace std;
class test{
int a;
int b;
public:
// test(int i, int j):a(i),b(j)
// test(int i, int j):a(i),b(1+j)
// test(int i, int j):a(i),b(2*j)
// test(int i, int j):a(i),b(a+j)
test(int i, int j):b(j),a(b+i)
{
    cout<<"constructor executed"<<endl;
    cout<<"The value of a is :"<<a<<endl;
    cout<<"The value of b is :"<<b<<endl;
}
};
int main(){
    test t(4,6);
    return 0;
}