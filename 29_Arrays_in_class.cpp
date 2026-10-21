#include <iostream>
using namespace std;
class shop
{
    int itemId[10];
    int itemPrice[10];
    int counter;

public:
    void initial_counter(void) { counter = 0; }//if you dont do this then counter will have garbage values
    
    void setPrice()
    {
        cout << "Enter Id of your item" << endl;
        cin >> itemId[counter];//[]used for storing itemID at counter location
        cout << "Enter price of your item" << endl;
        cin >> itemPrice[counter];//[]used for storing itemPrice at counter location
        counter++;
    }
    
    void getPrice()
    {
        for(int i=0;i<counter;i++){
            cout<<"the price of item with id "<<itemId[i]<<" is "<<itemPrice[i]<<endl;
        }
    }
};

int main()
{
    shop dukaan; //DRIVER PROGRAM
    dukaan.initial_counter();
    dukaan.setPrice();
    dukaan.setPrice();
    dukaan.getPrice();

    return 0;
}