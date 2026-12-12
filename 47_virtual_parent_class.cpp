
/** 
 * VIRTUAL PARENT CLASS
 *                  student
 *                      |
 *             |                  |
 *             |                  |
 *           test              sports
 *             |                  |
 *             |                  |
 *                       |
 *                    result
*/
#include <iostream>
using namespace std;
class student
{
protected:
    int roll_no;

public:
    void setroll_no(int a)
    {
        roll_no = a;
    }
    void printroll_no(void)
    {
        cout << "Your roll no is " << roll_no << endl;
    }
};

class test : virtual public student
{
protected:
    float maths;
    float physics;

public:
    void setmarks(float a, float b)
    {
        maths = a;
        physics = b;
    }
    void printmarks(void)
    {
        cout << "marks of maths are : " << maths << endl;
        cout << "marks of physics are : " << physics << endl;
    }
};

class sports : virtual public student
{
protected:
    float score;

public:
    void setscore(float c)
    {
        score = c;
    }
    void printscore(void)
    {
        cout << "the score is : " << score << endl;
    }
};

class result : public test, public sports
{
private:
    float total;

public:
  void display(void)
    {
        total = maths + physics + score;
        printroll_no();
        printmarks();
        printscore();
        cout << "Your total score is : " << total << endl;
    }
};
int main()
{
    result r;
    r.setroll_no(555);
    r.setmarks(99.0, 90.0);
    r.setscore(9);
    r.display();
    return 0;
}