#include <iostream>
using namespace std;
class shopitem
{
    int id;
    float price;

public:
    void setdata(int a, int b)
    {
        id = a;
        price = b;
    }
    void getdata(void)
    {
        cout << "Code of item is :" << id << endl;
        cout << "price of item is :" << price << endl;
    }
};

int main()
{
    int size = 3;
    shopitem *ptr = new shopitem[size];
    shopitem*ptrtemp=ptr;
    int p,i;
    float q;
    for (int i = 0; i < size; i++)
    {
        cout<<"Enter id and price of item "<<i+1<<endl;
        cin>>p>>q;
        ptr->setdata(p,q);
        ptr++;
    }
    for (int i = 0; i < size; i++)
    {
        cout<<"Item number :"<<i+1<<endl;
        ptrtemp->getdata();
        ptrtemp++;
    }
    

    return 0;
}