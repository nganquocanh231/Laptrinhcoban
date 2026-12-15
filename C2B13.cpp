#include <iostream>
#include <iomanip>
using namespace std;
int main(){
  //B1. Khai báo biến và hằng số
  const double YEN_PER_DOLLAR = 98.93;
  const double EUROS_PER_DOLLAR = 0.74;
  double dollar, yen, euro;
  //B2. Nhập dữ liệu
  cout<<"Nhap so tien (USD): ";
  cin>>dollar;
  //B3. Đổi sang yen và euro
  yen = dollar * YEN_PER_DOLLAR;
  euro = dollar * EUROS_PER_DOLLAR;
  //B4. In kết quả ra màn hình
  cout<<fixed<<showpoint<<setprecision(2);
  cout<<dollar<<" USD = "<<yen<<" Yen"<<endl;
  cout<<dollar<<" USD = "<<euro<<" Euro";
  return 0;
}