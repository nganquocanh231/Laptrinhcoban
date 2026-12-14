#include <iostream>
using namespace std;
int main(){
  //B1. Khai báo biến
  double trongLuongPallet, tongTrongLuong, trongLuongVatDung;
  int soVatDung;
  //B2. Nhập dữ liệu
  cout<<"Nhap trong luong cua pallet (pound): ";
  cin>>trongLuongPallet;
  cout<<"Nhap tong trong luong pallet cung vat dung (pound): ";
  cin>>tongTrongLuong;
  //B3. Tính số vật dụng
  trongLuongVatDung = tongTrongLuong - trongLuongPallet;
  soVatDung = trongLuongVatDung / 12.5;
  //B4. In kết quả ra màn hình
  cout<<"So vat dung tren pallet: "<<soVatDung;
  return 0;
}