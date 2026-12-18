//eof-->end of file
#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main(){
    string s;
    // ofstream hout;
    // hout.open("sample62.txt");
    // hout<<"this is me";
    // hout.close();

    ifstream hin;
    hin.open("sample62_b.txt");

    while(hin.eof()==0){
        getline(hin,s);
        cout<<s<<endl;
    }
    return 0;
}