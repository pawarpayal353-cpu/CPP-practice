/**SYNTAX FOR INHERITING IN MULTIPLE INHERITANCE
 * class child: (visibility_mode) parent1, (visibility-mode) parent2
 * {
 *     //code
 * }
 *
 */
#include <iostream>
using namespace std;
class parent1
{
protected:
    int parent1int;

public:
    void set_parent1int(int a)
    {
        parent1int = a;
    }
};
class parent2
{
protected:
    int parent2int;

public:
    void set_parent2int(int a)
    {
        parent2int = a;
    }
};
class parent3
{
protected:
    int parent3int;

public:
    void set_parent3int(int a)
    {
        parent3int = a;
    }
};
class child : public parent1, public parent2,public parent3
{
public:
    void show()
    {
        cout << "The value of parent1 : " << parent1int << endl;
        cout << "The value of parent2 : " << parent2int << endl;
        cout << "The value of parent3 : " << parent3int << endl;
        cout << "The sum of these values is  : " << parent1int + parent2int + parent3int << endl;
    }
};
int main()
{
    child c;
    c.set_parent1int(55);//public members
    c.set_parent2int(88);//public members
    c.set_parent3int(0);//public members
    c.show();//public members
    return 0;
}