//PURE VIRTUAL FUNCTION AND ABSTRSCT PARENT CLASS --> BOTH ARE RELATED TO EACH OTHER
//
//PURE VIRTUAL FUNCTION -->IS USED FOR MAKING ABSTRSCT PARENT CLASS....
//ABSTRSCT PARENT CLASS -->IS A CLASS WHOSE MOTIVE IS TO MAKE NEW CLASSES FROM IT (FROM PARENT CLASS) AND 
//                         THEN THEY WILL BE USED FOR FURTHER PROGRAMMING
//                      --> CANT USE THIS CLASS FOR MAKING OBJECTS
//                      -->CAN ONLY INHERIT OTHER CLASSES FROM IT 
//                      --> CONTAIN ATLEAST ONE PURE VIRTUAL FUNCTION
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
     virtual void display() =0;//DO NOTHING FUNCTION ------ PURE VIRTUAL FUNCTION ---- NEED TO BE OVERRIDDEN 
    // void display()
    // {
    //     cout << "just nothing" << endl;
    // }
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
    tuts[1]->display();
    return 0;
}