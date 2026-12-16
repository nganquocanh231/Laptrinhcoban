#include <iostream>
#include <iomanip>
using namespace std;
int main(){
  //B1. Khai báo biến
  double giaTriThuc, thueSuat, giaTriDanhGia, giaTriChiuThue, thueNam, thueQuy;
  //B2. Nhập dữ liệu
  cout<<"Nhap gia tri thuc cua tai san ($): ";
  cin>>giaTriThuc;
  cout<<"Nhap thue suat tren moi $100 gia tri danh gia ($): ";
  cin>>thueSuat;
  //B3. Tính thuế
  giaTriDanhGia = giaTriThuc * 0.6;
  giaTriChiuThue = giaTriDanhGia - 5000;
  thueNam = giaTriChiuThue / 100 * thueSuat;
  thueQuy = thueNam / 4;
  //B4. In kết quả ra màn hình
  cout<<fixed<<setprecision(2);
  cout<<"Thue tai san hang nam: $"<<thueNam<<endl;
  cout<<"Thue hang quy: $"<<thueQuy;
  return 0;
}