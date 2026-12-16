#include <iostream>
using namespace std;

int main()
{
    int a = 4;
    int *ptr = &a;
    cout << "The value of a is :" << *(ptr) << endl;

    // NEW OPERATOR
    int *p = new int(78);
    cout << "The value at address p is:" << *p << endl;

    int *arr = new int[3];
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    cout << "The value os arr[0] is : " << arr[0] << endl;
    cout << "The value os arr[1] is : " << arr[1] << endl;
    cout << "The value os arr[2] is : " << arr[2] << endl;

    // DELETE OPERATOR
    int *arr2 = new int[3];
    arr2[0] = 10;
    arr2[1] = 20;
    arr2[2] = 30;
    delete[]arr2;
    cout << "The value os arr2[0] is : " << arr2[0] << endl;
    cout << "The value os arr2[1] is : " << arr2[1] << endl;
    cout << "The value os arr2[2] is : " << arr2[2] << endl;

    return 0;
}