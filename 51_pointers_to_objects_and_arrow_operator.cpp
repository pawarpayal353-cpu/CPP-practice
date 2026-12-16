/**
 * ARROW OPERATOR
 *     (*ptr).setdata(1,55);
        ptr->setdata(1,55);
 */
#include <iostream>
using namespace std;
class complex
{
    int real, imaginary;

public:
    void setdata(int a, int b)
    {
        real = a;
        imaginary = b;
    }
    void getdata()
    {
        cout << "The real part is : " << real << endl;
        cout << "The imaginary part is : " << imaginary << endl;
    }
};
int main()
{
    complex c1;
    complex *ptr = new complex;
    // complex*ptr=&c1;
    (*ptr).setdata(1, 55);
    ptr->setdata(1, 55);

    (*ptr).getdata();
    ptr->getdata();

    c1.setdata(1, 55);
    c1.getdata();

    // ARRAY OF OBJECTS
    // complex*ptr1=new complex[4];
    // ptr1.setdata(1, 55);
    // ptr1.getdata();

    return 0;
}
