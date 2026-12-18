#include<iostream>
#include<fstream>
/**
 * THE USEFUL CLASSES FOR WORKING WITH FILES IN C++
 * -->1.    fstreambase
 * -->2.    ifstream  (i for input)   --> derived from fstreambase
 * -->3.    ofstream  (o for output)  --> derived from fstreambase
 * 
 * IN ORDER TO WORK WITH FILES IN C++ , YOU WILL HAVE TO OPEN IT . PRIMARILY, THERE ARE 2
 *  WAYS TO OPEN A FILE 
 * 
 * -->1.    using the constructor
 * -->2.    using the member function open() of the class
 */
using namespace std;

int main(){
    string s ="tom and jerry";
    string s2;
    // //opening file using constructor 
    // ofstream out("sample60.txt");//WRITE OPERATION 
    // out<<s;

    //opening files using constructor and reading from it
     ifstream in("sample60_b.txt");//READ OPERATION
     getline(in,s2);
     //in>>s2;
     cout<<s2;
    return 0;
}