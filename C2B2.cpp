#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    // B1. Khai báo biến
    int SoVeA, SoVeB, SoVeC;
    double TongTien;
    // B2. Nhập dữ liệu
    cout<<"Nhap so ve hang A: ";
    cin>>SoVeA;
    cout<<"Nhap so ve hang B: ";
    cin>>SoVeB;
    cout<<"Nhap so ve hang C: ";
    cin>>SoVeC;
    // B3. Tính tổng tiền
    TongTien = SoVeA * 15.0 + SoVeB * 12.0 + SoVeC * 9.0;
    // B4. In kết quả ra màn hình
    cout<<fixed<<setprecision(2)<<TongTien;
    return 0;
}