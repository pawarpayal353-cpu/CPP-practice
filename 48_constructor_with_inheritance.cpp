/**
  * USING INHERITANCE AND CONSTRUCTOR IN SAME PROGRAM
  * 
  * case1:
  * class B :public A{
  * //order of execution of constructor -> A()then B()
  * };
  * 
  * case2:
  * class A :public B,public C{
  * //order of execution of constructor -> B()then C()and then A()
  * };
  * 
  * case3:
  * class A :public B,virtual public C{
  * //order of execution of constructor -> C()then B()and then A()
  * };
  * 
  * 
  */

#include <iostream>
using namespace std;
class parent1{
    int data1;

public:
    parent1(int i){
        data1 = i;
        cout << "parent1 class constructor called " << endl;
    }
    void printdata1(void){
        cout << "The value of data1 is : " << data1 << endl;
    }
};
class parent2{
    int data2;

public:
    parent2(int i){
        data2 = i;
        cout << "parent2 class constructor called " << endl;
    }
    void printdata2(void){
        cout << "The value of data2 is : " << data2 << endl;
    }
};
class child : public parent1, public parent2
{
    int child1, child2;

public:
/**
 * SYNTAX:
 *  Child-Cons(arg1,arg2,arg3....):Parent1 Cons(arg1,arg2),Parent2 Cons(arg3,arg4){
 *      //code
 *     }parent1 cons(arg1,arg2)
 */
    child(int a, int b, int c, int d) : parent1(a), parent2(b) {
        child1 = c;
        child2 = d;
        cout << "child class constructor called " << endl;
    }
    void printdata3(void){
        cout << "The value of child1 is : " << child1 << endl;
        cout << "The value of child2 is : " << child2 << endl;
    }
};

int main(){
    child c(1, 3, 4, 5);
    c.printdata1();
    c.printdata2();
    c.printdata3();

    return 0;
}