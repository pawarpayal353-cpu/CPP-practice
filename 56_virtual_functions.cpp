#include <iostream>
using namespace std;
class parent
{
public:
    int var_parent=1;
    virtual void display()
    {

        cout << "The value of var_parent is  : " << var_parent << endl;
    }
};
class child : public parent
{
public:
    int var_child=2;
    void display()
    {

        cout << "The value of var_parent is  : " << var_parent << endl;
        cout << "The value of var_child is  : " << var_child << endl;
    }
};
int main()
{
parent*parent_class_ptr;
child c;
parent p;
parent_class_ptr = &c;
parent_class_ptr->display();
    return 0;
}