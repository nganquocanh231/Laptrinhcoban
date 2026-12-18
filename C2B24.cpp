#include <iostream>
using namespace std;
int main(){
  //B1. Khai báo biến
  double chieuDai, khoangTruTru, khoangCach;
  int soNho;
  //B2. Nhập dữ liệu
  cout<<"Nhap chieu dai cua hang (feet): ";
  cin>>chieuDai;
  cout<<"Nhap khoang khong gian cua mot cum cuoi tru (feet): ";
  cin>>khoangTruTru;
  cout<<"Nhap khoang cach giua cac day leo (feet): ";
  cin>>khoangCach;
  //B3. Tính số dây nho phù hợp trong hàng
  soNho = (chieuDai - 2 * khoangTruTru) / khoangCach;
  //B4. In kết quả ra màn hình
  cout<<"So day nho phu hop trong hang: "<<soNho;
  return 0;
}