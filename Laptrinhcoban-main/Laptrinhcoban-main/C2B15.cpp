
#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    //B1. khai báo biến
    double giaTriThuc, giaTriDanhGia, thueTaiSan;
    //B2. Nhap du lieu
    cout<<"Nhap gia tri thuc cua tai san: $";
    cin>>giaTriThuc;
    //B3. Tinh gia tri danh gia va thue tai san
    giaTriDanhGia = giaTriThuc * 0.6;
    thueTaiSan = (giaTriDanhGia / 100) * 0.75;
    //B4. In ket qua ra man hinh
    cout<<fixed<<setprecision(2);
    cout<<"Gia tri danh gia: $"<<giaTriDanhGia<<endl;
    cout<<"Thue tai san: $"<<thueTaiSan;
    return 0;
}