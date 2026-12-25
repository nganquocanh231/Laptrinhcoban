#include <iostream>
using namespace std;
int main()
{
    int month;
    cout<<"Nhap thang: ";
    cin>>month;
    switch(month){
        case 1:
        case 2: cout<<"28 days";break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11: cout<<"30 days";break;
        case 12: cout<<"31 days";break;
        default: "Loi! Nhap sai!";break;
    }
    return 0;
}