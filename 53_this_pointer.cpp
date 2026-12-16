/**
 * this is a keyword which is a pointer which points to the object which invoke the member function
 */
#include <iostream>
using namespace std;
class A
{
    int a;

public:
    void setdata(int a)
    {
       // a = a;  THIS WILL GIVE GARBAGE VALUE
       this-> a = a;
    }
    void getdata()
    {
        cout << "The value of a is : " << a << endl;
    }
};
int main()
{
    A a;
    a.setdata(8);
    a.getdata();
    return 0;
}