#include <iostream>
using namespace std;
int main(){
  //B1. Khai báo biến
  int soBanhDaAn, caloMotBanh, tongCalo;
  //B2. Nhập dữ liệu
  cout<<"Nhap so banh da an: ";
  cin>>soBanhDaAn;
  //B3. Tính calo
  caloMotBanh = 10 * 300 / 30;
  tongCalo = soBanhDaAn * caloMotBanh;
  //B4. In kết quả ra màn hình
  cout<<"Tong so calories da tieu thu: "<<tongCalo<<" calories";
  return 0;
}