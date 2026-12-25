#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    //B1. Khai báo biến
    int SoNam, SoNu, TongSo;
    double tiLeNam, tiLeNu;
    //B2. Nhập dữ liệu
    cout<<"Nhap so luong nam: "<<endl;
    cin>>SoNam;
    cout<<"Nhap so luong nu: "<<endl;
    cin>>SoNu;
    //B3. Tính toán
    TongSo = SoNam + SoNu;
    tiLeNam = SoNam * 100.0 / TongSo;
    tiLeNu = SoNu * 100.0 / TongSo;
    //B4. In kết quả ra màn hình
    cout<<fixed<<setprecision(1);
    cout<<"Ti le phan tram nam: "<<tiLeNam<<"%"<<endl;
    cout<<"Ti le phan tram nu: "<<tiLeNu<<"%"<<endl;
    return 0;
}