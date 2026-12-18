/** */

#include<iostream>
#include<fstream>

using namespace std;

int main(){
    string s;
    string s2;

    ofstream hout("sample61.txt");// connecting file with hout stream
    cout<<"Enter your name";// creating a s string variable entered by user and filling it with string entered variables
    cin>>s;
    hout<<"My name is " << s;// writing in it 
    hout.close();//closing the link between the file(code) and sample 


    ifstream hin("sample61_b.txt");
    hin>>s2;
    cout<<"the content of this file is : "<<s2;
    hin.close();
    return 0;
}