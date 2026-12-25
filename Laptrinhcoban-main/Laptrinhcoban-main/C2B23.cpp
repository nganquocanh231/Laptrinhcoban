#include <iostream>
using namespace std;
int main(){
  //B1. Khai báo biến
  double duongKinh, banKinh, dienTich;
  int soMieng;
  //B2. Nhập dữ liệu
  cout<<"Nhap duong kinh cua chiec pizza (inches): ";
  cin>>duongKinh;
  //B3. Tính diện tích và số miếng cắt
  banKinh = duongKinh / 2;
  dienTich = 3.14159 * banKinh * banKinh;
  soMieng = dienTich / 14.125;
  //B4. In kết quả ra màn hình
  cout<<"Nen cat chiec pizza nay thanh "<<soMieng<<" mieng.";
  return 0;
}