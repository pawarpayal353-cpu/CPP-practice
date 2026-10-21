#include <iostream>
using namespace std;

class Employee
{
private:
    int a, b, c;

public:
    int d, e;
    void setData(int a1, int b1, int c1);
    void setData(int a1, int b1, int c1)
    {
        a = a1;
        b = b1;
        c = c1;
    }
    void getdata();
    void getData()
    {
        cout << "The value of a is " << a << endl;
        cout << "The value of b is " << b << endl;
        cout << "The value of c is " << c << endl;
        cout << "The value of d is " << d << endl;
        cout << "The value of e is " << e << endl;
    }
};


int main()
{
    Employee Payal;
    Payal.setData(1, 2, 3);
    Payal.d = 78;
    Payal.e = 56;
    Payal.getData();

    Employee Gauri;
    Gauri.setData(6,7,9);
    Gauri.d=66;
    Gauri.e=45;
    Gauri.getData();

    return 0;
}