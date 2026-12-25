#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    //B1.khai báo biến
    double Vay, BaoHiem, Xang, Dau, Lop, BaoDuong, TongThang, TongNam;
    //B2.nhập dữ liệu
    cout<<"Nhap tien thanh toan khoan vay hang thang: ";
    cin>>Vay;
    cout<<"Nhap tien bao hiem hang thang: ";
    cin>>BaoHiem;
    cout<<"Nhap tien xang hang thang: ";
    cin>>Xang;
    cout<<"nhap tien dau hang thang: ";
    cin>>Dau;
    cout<<"Nhap tien lop hang thang: ";
    cin>>Lop;
    cout<<"Nhap tien bao duong hang thang: ";
    cin>>BaoDuong;
    //B3, tính tổng chi phí hàng tháng và hàng năm
    TongThang = Vay + BaoHiem + Xang + Dau + Lop + BaoDuong;
    TongNam = TongThang * 12;
    //B4, in kết quả ra màn hình
    cout<<fixed<<setprecision(2);
    cout<<"Tong chi phi hang thang: "<<TongThang<<endl;
    cout<<"Tong chi phi hang nam: "<<TongNam<<endl;
    return 0;
}