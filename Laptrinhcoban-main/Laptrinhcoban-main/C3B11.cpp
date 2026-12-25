#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
    int so1, so2, tong, ketQua;
    srand(time(0));
    so1 = rand() % 900 + 100;
    so2 = rand() % 900 + 100;
    tong = so1 + so2;
    cout<<"  "<<so1<<endl;
    cout<<"+ "<<so2<<endl;
    cout<<"-----"<<endl;
    cout<<"Nhap ket qua: ";
    cin>>ketQua;
    if(ketQua == tong)
        cout<<"Chuc mung";
    else
        cout<<"Ket qua khong chinh xac. Ket qua dung la: "<<tong;
    return 0;
}