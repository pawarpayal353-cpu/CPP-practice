#include <iostream>
using namespace std;
class student
{
protected:
    int roll_no;

public:
    void set_roll_no(int);
    void get_roll_no(void);
};
void student::set_roll_no(int r)
{
    roll_no = r;
}
void student::get_roll_no(void)
{
    cout << "The roll no is " << roll_no << endl;
}

class exam : public student
{
protected:
    float maths;
    float physics;

public:
    void set_marks(float, float);
    void get_marks(void);
};

void exam::set_marks(float m1, float m2)
{
    maths = m1;
    physics = m2;
}
void exam::get_marks(void)
{
    cout << "The marks in maths are : " << maths << endl;
    cout << "The marks in physics are : " << physics << endl;
}

class result : public exam
{
    float percentage;

public:
    void display_percentage(void);
};
void result::display_percentage(void)
{
    get_roll_no();
    get_marks();
    cout << "Your percentage is : " << (maths + physics) / 2 << "%" << endl;
}
int main()
{
    result r;
    r.set_roll_no(55);
    r.set_marks(99, 99);
    r.display_percentage();
    return 0;
}
// A-->B-->C ==== is called as inheritance path