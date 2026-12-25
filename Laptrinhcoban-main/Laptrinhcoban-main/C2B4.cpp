#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main(){
    //B1. Khai báo biến
    string Thang1, Thang2, Thang3;
    double mua1, mua2, mua3, muaTB;
    //B2. Nhập dữ liệu
    cout<<"Nhap ten thang 1: ";
    cin>>Thang1;
    cout<<"Nhap luong mua thang "<<Thang1<<" (inches): ";
    cin>>mua1;
    cout<<"Nhap ten thang 2: ";
    cin>>Thang2;
    cout<<"Nhap luong mua thang "<<Thang2<<" (inches): ";
    cin>>mua2;
    cout<<"Nhap ten thang 3: ";
    cin>>Thang3;
    cout<<"Nhap luong mua thang "<<Thang3<<" (inches): ";
    cin>>mua3;
    //B3. Tính trung bình
    muaTB = (mua1 + mua2 + mua3) / 3;
    //B4. In kết quả ra màn hình
    cout<<"Luong mua trung binh cua thang "<<Thang1<<", "<<Thang2<<", va "<<Thang3
    <<" la "<<fixed<<setprecision(2)<<muaTB<<" inches.";
    return 0;
}