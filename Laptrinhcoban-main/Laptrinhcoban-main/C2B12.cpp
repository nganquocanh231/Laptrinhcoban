#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    //B1, khai báo biến
    double doC, doF;
    //B2, nhập dữ liệu
    cout<<"Nhap du lieu Celsius (do C): ";
    cin>>doC;
    //B3, đổi sang Fahrenheit
    doF = 9.0 / 5 * doC + 32;
    //B4, in kết quả ra màn hình
    cout<<"Nhiet do Fahrenheit (do F): "<<fixed<<setprecision(1)<<doF;
    return 0;
}