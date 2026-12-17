/**
 * RULES
 * 1. they cannot be static
 * 2. they are accessed by object pointers
 * 3. virtual functions can be a friend functon of another class
 * 4. a virtual function in base class might not be used
 * 5. a virtual function is defined in the base class , there is no necessity of redefining it in the derived class
 */
#include <iostream>
#include <cstring>
using namespace std;
class cwh
{
protected:
    string title;
    float rating;

public:
    cwh(string s, float r)
    {
        title = s;
        rating = r;
    }
    // virtual void display() {}
    void display()
    {
        cout << "just nothing" << endl;
    }
};
class cwh_video : public cwh
{

    int videol;

public:
    cwh_video(string s, float r, int vl) : cwh(s, r)
    {
        videol = vl;
    }
    void display()
    {
        cout << "This is an amazing video with title  " << title << endl;
        cout << "Ratings are  " << rating << "out of 5 stars " << endl;
        cout << "Length of this video is  " << videol << "minutes" << endl;
    }
};
class cwh_text : public cwh
{

    int words;

public:
    cwh_text(string s, float r, int wc) : cwh(s, r)
    {
        words = wc;
    }
    void display()
    {
        cout << "This is an amazing text with title  " << title << endl;
        cout << "Ratings of text are " << rating << "out of 5 stars " << endl;
        cout << "Number  of words in  this text are  " << words << "words" << endl;
    }
};

int main()
{
    string title;
    float rating, vlen;
    int words;

    // for cwh video
    title = "Django tutorials";
    vlen = 4.56;
    rating = 4.89;
    cwh_video v(title, rating, vlen);
    v.display();

    // for cwh text
    title = "Django tutorials text ";
    words = 455;
    rating = 4.18;
    cwh_text t(title, rating, words);
    t.display();

    cwh *tuts[2];
    tuts[0] = &v;
    tuts[1] = &t;

    tuts[0]->display();
    tuts[01]->display();
    return 0;
}