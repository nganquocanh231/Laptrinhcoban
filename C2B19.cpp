#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main(){
  //B1. Khai báo biến
  double soTienVay, laiNam, laiThang, heSo, thanhToan, tongTra, tienLai;
  int soLanTra;
  //B2. Nhập dữ liệu
  cout<<"Nhap so tien vay ($): ";
  cin>>soTienVay;
  cout<<"Nhap lai suat hang nam (%): ";
  cin>>laiNam;
  cout<<"Nhap so lan thanh toan: ";
  cin>>soLanTra;
  //B3. Tính khoản thanh toán hàng tháng
  laiThang = laiNam / 12 / 100;
  heSo = pow(1 + laiThang, soLanTra);
  thanhToan = (laiThang * heSo) / (heSo - 1) * soTienVay;
  tongTra = thanhToan * soLanTra;
  tienLai = tongTra - soTienVay;
  //B4. In báo cáo ra màn hình
  cout<<fixed<<setprecision(2)<<endl;
  cout<<left<<setw(23)<<"Loan Amount:"<<"$ "<<right<<setw(8)<<soTienVay<<endl;
  cout<<left<<setw(23)<<"Monthly Interest Rate:"<<right<<setw(10)<<laiNam / 12<<"%"<<endl;
  cout<<left<<setw(23)<<"Number of Payments:"<<right<<setw(10)<<soLanTra<<endl;
  cout<<left<<setw(23)<<"Monthly Payment:"<<"$ "<<right<<setw(8)<<thanhToan<<endl;
  cout<<left<<setw(23)<<"Amount Paid Back:"<<"$ "<<right<<setw(8)<<tongTra<<endl;
  cout<<left<<setw(23)<<"Interest Paid:"<<"$ "<<right<<setw(8)<<tienLai<<endl;
  return 0;
}